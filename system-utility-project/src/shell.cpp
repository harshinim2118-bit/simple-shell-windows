#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string command;
    ofstream logfile("log.txt", ios::app);  // log file

    if (!logfile) {
        cout << "Error opening log file!\n";
        return 1;
    }

    while (true) {
        cout << "MyShell> ";
        getline(cin, command);

        // Exit condition
        if (command == "exit") {
            logfile << "User exited shell\n";
            break;
        }

        // Empty input
        if (command.empty()) {
            continue;
        }

        // Log command
        logfile << "Command: " << command << endl;

        // Execute command
        int status = system(command.c_str());

        // Error handling
        if (status != 0) {
            cout << "Command execution failed!\n";
            logfile << "Error executing command\n";
        }
    }

    logfile.close();
    return 0;
}
