#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    double loan, intr, pay;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> intr;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	double interest , total , New ;
	int i = 1;    
	cout << fixed << setprecision(2);
	do {
	    interest = (loan*intr)/100;
	    total = loan + interest;
	    New = total - pay;
	    cout << setw(13) << left << i; 
	    cout << setw(13) << left << loan;
	    cout << setw(13) << left << interest;
	    cout << setw(13) << left << total;
	    if (total <= pay) {
	        pay = total;
	        New = total - pay;
	        cout << setw(13) << left << pay;
	        cout << setw(13) << left << New;
	        cout << "\n";
	        break;
	    }
	    cout << setw(13) << left << pay;
	    cout << setw(13) << left << New;
	    cout << "\n";
	    i++;
	    loan = New;
    }
	
    while (New != 0.0);
	    
	return 0;
}
