#include <iostream>

using namespace std;

int main ()
{ 
	int num;
	
	cout << "DOSE KATANALOSH: ";
	cin >> num;
	int pagio = 5;
	
	double x = 0.5;
	double x1 = x  + x * 0.08;
	double x2 = x1 + x1 * 0.12;
	double x3 = x2 + x2 * 0.2;
	
	if (num <=0)
	{	
		cout << "LATHOS TIMH";
		exit(0);
	}
	else if (num > 0 && num <= 500)
	{
		cout << "TO SYNOLIKO POSO XREWSHS EINAI: " << (num*x + pagio) << endl;
	}
	else if (num > 500 && num <= 900)
	{	
		cout << "TO SYNOLIKO POSO XREWSHS EINAI: " << (500*x + (num-500)*x1 + pagio) << endl;
	}
	else if (num > 900 && num <= 1100)
	{	
		cout << "TO SYNOLIKO POSO XREWSHS EINAI: " << (500*x + 400*x1 + (num-900)*x2 + pagio) << endl;
	}
	else if (num > 1100 && num <= 4000)
	{	
		cout << "TO SYNOLIKO POSO XREWSHS EINAI: " << (500*x + 400*x1 + 200*x2 + (num-1100)*x3 + pagio) << endl;
	}
	else 
	{ 
		cout << "MH EGKYRH TIMH";
	}
		return 0;
	}
