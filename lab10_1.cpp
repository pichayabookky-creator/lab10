#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    double loan = 0, rate = 0,pay = 0;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

    cout << fixed << setprecision(2) ;
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
    double PrevBalance = loan;
    int year = 1;
    
    while(PrevBalance > 0){
        double Interest = PrevBalance*(rate/100);
        double Total = PrevBalance + Interest;
        double Payment = pay;
        if(Total < Payment){
            Payment = Total;
        }
		double NewBalance = Total - Payment;
        
    cout << setw(13) << left << year; 
	cout << setw(13) << left << PrevBalance; 
	cout << setw(13) << left << Interest; 
	cout << setw(13) << left << Total;
	cout << setw(13) << left << Payment;
	cout << setw(13) << left << NewBalance;
	cout << "\n";
	
	PrevBalance = NewBalance;
	year++;
	
    }
	
	return 0;
}