#include<iostream>
using namespace std;
int main()
{
	int x = 10;
	cout << "Please Enter Your Number:?\n";
	cin >> x;
	if (x > 5)
	{
		cout << x << "Yes,X is grator than 5 " << endl;
	}
	else
	{
		cout << x << "No,X is less than 5 " << endl;
	}
	cout << "The code after if body always executed." << endl;
	return 0;
}