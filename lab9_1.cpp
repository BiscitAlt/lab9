#include<iostream>
#include<iomanip>
using namespace std;

int main(){	
	double prev = 0,total = 0,newbal = 0,loan = 0,rate = 0,pay = 0;
	int i = 0;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;
	prev += loan;
	newbal += loan;
		cout << setw(13) << left << "EndOfYear#"; 
		cout << setw(13) << left << "PrevBalance"; 
		cout << setw(13) << left << "Interest"; 
		cout << setw(13) << left << "Total";
		cout << setw(13) << left << "Payment";
		cout << setw(13) << left << "NewBalance";
		cout << "\n";
	do
	{
		i++;
		cout << setw(13) << left << i;
		cout << fixed << setprecision(2);
		cout << setw(13) << left << prev; 
		cout << setw(13) << left << (double(rate)*prev)/100.00; 
		total = prev+(double(rate)*prev)/100.00;
		cout << setw(13) << left << total;
		if(total-pay<=0){
			cout << setw(13) << left << total;
			cout << setw(13) << left << 0.00;
			break;
		}
		else{
			cout << setw(13) << left << pay;
			newbal = total-pay;
			cout << setw(13) << left << newbal;
			prev = newbal;
		}
		cout << "\n";
	} while (true);
	return 0;
}