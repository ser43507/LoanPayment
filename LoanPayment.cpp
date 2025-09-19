/*
* File: LoanPayment 
* Programer: Sarah Roberts
* Date: 9/19/2025
*/
// This program is designed to caluate the monthly payments based on interest 


#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std; 

int main()
{
	// Payment = Mpay		
	// L = Loan Amount = loanAmt			(L = loanAmt)
	// R = ARate/ 12 = MRate				(R = MRate)
	// N = Number of payment = numPay		(N = numPay)


	double loanAmt, ARate; 
	int numPay; 

	// Get loan amount 
	cout << "Please enter loan amount: ";
	cin >> loanAmt; 

	// Get annual rate
	cout << "Please enter annual interest rate: "; 
	cin >> ARate; 

	// Get num of payments
	cout << "Please enter number of payments "; 
	cin >> numPay; 
	cout << "_______________________________________________________________________\n" ;
	cout << "          \n"; 
	
	// Calculate monthly rate 
	double MRate = ARate / 12 / 100; 

	// Apply to formula 
	// L needs to be multed by numerator ( pow(1 + MRate, numPay) )
	// R needs to be multed by (1+R)^N
	// (1+R)^N = pow(1 + MRate, numPay)
	// numerator needs to be divided by (1+R)^N - 1 = (pow(1 + MRate, numPay) - 1)
	//MPay = Monthly payment 


	double MPay = (loanAmt * (MRate * pow(1 + MRate, numPay))) / ((pow(1 + MRate, numPay) - 1)); 

	// Calculate amount paid back and interest paid
	double AmtPayB = MPay * numPay; 
	double IntPay = AmtPayB - loanAmt; 

	// Display to user 

	setprecision(3); 

	cout << "Loan Amount :  " << loanAmt << endl ; 
	cout << "Monthly Interest Rate : " << MRate << endl ;
	cout << "Number of Payments : " << numPay << endl ;
	cout << "Amount Paid Back : " << AmtPayB << endl ;
	cout << "Interest Paid : " << IntPay << endl;

	return 0; 

}
