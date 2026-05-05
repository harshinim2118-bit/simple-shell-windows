🖥️ Simple Shell Command Runner (Windows)
📌 Project Description
This project implements a simple shell (command-line interpreter) in C++ that runs on Windows. The shell allows users to enter system commands, which are executed using Windows API functions.
The program demonstrates key operating system concepts such as process creation and synchronization.
________________________________________
⚙️ Features
•	Execute system commands (e.g., dir, echo, date)
•	Continuous command input loop
•	Handles invalid commands safely
•	Exit using exit command
•	Simple and user-friendly interface
________________________________________
🧠 Concepts Used
•	Process Creation (CreateProcess)
•	Process Synchronization (WaitForSingleObject)
•	Basic Input/Output Handling
________________________________________
💻 How to Compile and Run
Using Dev-C++ / MinGW:
1.	Open terminal or command prompt
2.	Navigate to project folder
3.	Compile the program:
4.	g++ shell.cpp -o shell.exe
5.	Run the program:
6.	shell.exe
________________________________________
▶️ Sample Output
MyShell> dir
 Directory of C:\Users

MyShell> echo Hello
Hello

MyShell> wrongcmd
Error: Unable to execute command

MyShell> exit
________________________________________
⚠️ Error Handling
•	Handles invalid commands
•	Prevents crash on empty input
•	Displays error if process creation fails
________________________________________
🔍 Edge Cases
•	Empty input is ignored
•	Long commands may not execute properly
•	Commands requiring admin permission may fail

