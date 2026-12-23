#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	
	double money , rate , rate2 , pay ;
	cout << "Enter initial loan: ";
	cin >> money ;
	cout << "Enter interest rate per year (%): ";
	cin >> rate ;
	rate = rate/100.0 ;
	cout << "Enter amount you can pay per year: ";
	cin >> pay ;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	cout << fixed << setprecision(2);
	int i = 1 ;
	while(money > 0){
		cout << setw(13) << left << i ; 

		cout << setw(13) << left << money ;
		rate2 = rate * money;
		cout << setw(13) << left << rate2 ;
		money = money + rate2 ;
		cout << setw(13) << left << money;
		if(pay <= money){
			cout << setw(13) << left << pay;
			money = money - pay ;
			cout << setw(13) << left << money ;
		}else{
			cout << setw(13) << left << money ;
			money = money - money;
			cout << setw(13) << left << money ;
		}
		
		cout << "\n";
		++i ;
	}
		
	
	return 0;
}
