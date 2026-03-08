/* file name: Monthly Payment
* Programmer: Esmatullah Bek
* Date: 03/2026
* Requirments: 
monthly payment on a loan may be calculated by the followin formula

1. setup program
a. include statment for librabry 
b. add "using namespace" statment
c. declare variables
d.initalize variable if needed
2. get info from user
	a. Get interst rate from useer
		b. Get number of payment from user 
			c. Get loan amount
3. calculate 
	payment + ( look at furmola in problem) - teun into C++ code
	b. amount intterst paid
4. Desplay result
	A. output rate, payments, 
	B. ohter stuff
	write a program that asks for thses valuse then displays a report similar to.
*/


#include <iostream>
#include<cmath>
#include <iomanip>
using namespace std;
int main()
{
	double loanAmount;
	double interestRate;
	double numOfPayments;
	double payAmount;
	double amountPayBack;
	double interstPaid;

	cout << " Please enter the interest rate( decimal number): ";
	cin >> interestRate;
	cout << " please enterr the Number of Payments: ";
	cin >> numOfPayments;
	cout << " How much is the Loan: ";
	cin >> loanAmount;


	payAmount = ((interestRate * (pow(1 + interestRate, numOfPayments)) / (pow(1 + interestRate, numOfPayments) - 1))) * loanAmount;

	cout << setw(30) << left << " Monthly Interest Rate: "<<setw(14)<<right << interestRate * 100 << "%" << endl;
	cout << setw(30) << left << " Number of Payments: " << setw(15) << right << numOfPayments << endl;
	cout << setw(30) << left << " Loan Amount: " << setw(15) << right << loanAmount << endl;
	cout << setw(30) << left << " Payment is : " << setw(15) << right << payAmount<<endl;
	return 0;

	






}

