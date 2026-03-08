/*
File Name: Chapter3Ex19.cpp
Programmer: Weslee Smith
Requirements


1. Set-up program
    a. Include statement for library.
    b. add "using namespace" statement
    c. declare variables
    d. initialize variable if needed.
2. Get info from user
    a. Get interest rate from user
    b. get number of payments from the user
    c. get loan amount
3.Calculate
    a. payment = (refer to formula in textbook)
    b. amount paid back
    c. amount of interest paid.
4. Display Result
    a. output rate, payments, etc.
*/


#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;
int main() {
    double interestRate;
    double numberOfPayments;
    double loanAmount;
    double paymentAmount;
    double paidBackAmount;
    double interestPaid;


    cout<<"Enter interest rate of your loan (enter as a decimal number): ";
    cin>>interestRate;
    cout<<"Enter number of payments you will make: ";
    cin>>numberOfPayments;
    cout << "Enter loan amount: $ ";
    cin >> loanAmount;

    paymentAmount = (interestRate * pow(1+ interestRate,numberOfPayments)/
        (pow(1+ interestRate,numberOfPayments)-1)) * loanAmount;

    paidBackAmount = numberOfPayments * paymentAmount;
    interestPaid = (numberOfPayments * paymentAmount) - loanAmount;


    cout <<setw(25)<< left << "Loan Amount: " << setw(15)<< right << "$" <<setprecision(2) <<fixed << loanAmount << endl;
    cout <<setw(25)<<left<< "Monthly Interest Rate: " << setw(18)<< right << interestRate * 100 << "%" << endl;
    cout << setw(25)<<left << "Number of Payments: " << setw(19)<< right << numberOfPayments << endl;
    cout << setw(25) << left << "Monthly Payment: " << setw(15)<< right <<"$" <<setprecision(2) <<fixed << paymentAmount << endl;
    cout << setw (25) << left << "Amount Paid Back: " << setw(15)<< right <<"$" << paidBackAmount << endl;
    cout << setw (25) << left << "Interest Paid: " << setw(15)<< right << "$" << interestPaid << endl;

}
