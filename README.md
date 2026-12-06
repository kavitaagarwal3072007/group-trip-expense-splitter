Group Trip Expense Splitter (C++)

Project Overview

The Group Trip Expense Splitter is a console-based C++ application designed to manage and divide expenses among friends during a group trip.

It records expenses paid by different travellers, calculates each person's equal share, and determines who needs to pay and who should receive money.

Project Objective

To implement Friend Functions and Operator Overloading for expense management and settlement using Object-Oriented Programming concepts in C++.

OOP Concepts Used

1. Classes and Objects: Used to represent Traveller, Expense and Trip.
2. Constructors: Initialize traveller names and expense records.
3. Friend Function: "settleExpense()" accesses private members of the Trip class to record expenses.
4. Operator Overloading: The "+" operator combines two expense records.
5. Array of Objects: Stores four travellers and multiple expense records.
6. Encapsulation: Data members are kept private.
7. Function Definition: Separate functions handle expense recording and settlement.

Classes Used

Class| Purpose
Traveller| Stores traveller name and paid balance
Expense| Stores expense description and amount
Trip| Manages travellers, expenses and settlement

Features

- Add expenses paid by different travellers.
- Store expense descriptions and amounts.
- View all recorded expenses.
- Calculate total trip expenses.
- Divide expenses equally among four travellers.
- Identify who needs to pay or receive money.
- Combine two expense records using operator overloading.

Technologies Used

- Programming Language: C++
- IDE: Visual Studio Code
- Header Files: iostream, iomanip, string

How to Run the Project

1. Install a C++ compiler (G++).
2. Open the project folder in VS Code.
3. Create a file named "main.cpp".
4. Paste the project source code.
5. Open the terminal.
6. Compile the program:

g++ main.cpp -o splitter

7. Run the program:

./splitter

For Windows:

splitter.exe

Sample Output

====================================
       GROUP TRIP EXPENSE SPLITTER
====================================

Travellers:
0. Aman
1. Riya
2. Rahul
3. Kavya

Total Expense: Rs. 6000.00
Each Person's Share: Rs. 1500.00

----- PAYMENT DETAILS -----
Aman           Will Receive: Rs. 2500.00
Riya           Will Receive: Rs. 500.00
Rahul          Needs to Pay: Rs. 1500.00
Kavya          Needs to Pay: Rs. 1500.00

Expected Deliverables

- C++ source code ("main.cpp")
- README documentation ("README.md")
- Console-based expense management application
- Expense settlement demonstration for four travellers

Conclusion

This project demonstrates the practical application of Object-Oriented Programming in C++. It makes group expense management easier by recording payments, calculating individual shares and identifying the amount each traveller needs to pay or receive.
