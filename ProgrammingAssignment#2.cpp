// Programming Assignment 2
// Programming Fundamentals II (COSC 1437)
// Author: Aden Nguyen
// Description: Calculates weekly summer job pay with tax and bonus.
 
#include <iostream>
#include <iomanip>      // needed for fixed and setprecision
#include <string>      
 
using namespace std;
 
int main()
{
   
    const double TAX_RATE = 0.14;
    const int BONUS = 50;
 
 
    string name;
    double payRate, hoursWorked, grossPay, tax, netPay;
 
 
    // Format all decimal output to two places
    cout << fixed << setprecision(2);
 
    cout << "Enter last name: ";
    cin >> name;
 
    cout << "Enter hourly pay rate: ";
    cin >> payRate;
 
    cout << "Enter hours worked this week: ";
    cin >> hoursWorked;
 
 
    
    grossPay = payRate * hoursWorked;
    tax = grossPay * TAX_RATE;
    netPay = grossPay - tax + BONUS;
 
 
   
    cout << endl;
    cout << "Employee: " << name << endl;
    cout << "Pay Rate: " << payRate << endl;
    cout << "Hours Worked: " << hoursWorked << endl;
    cout << "Gross Pay: " << grossPay << endl;
    cout << "Tax (14%): " << tax << endl;
    cout << "Net Pay (after tax + $50 bonus): $" << netPay << endl;
 
 
    return 0;
}