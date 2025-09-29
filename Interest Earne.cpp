/*
	Program: Random Number Comparison
	Author: Taif
	Date:   09/29/2025
	Purpose: Wich number is greater 
*/
#include <iostream>
using namespace std;
int main()
{
    cout << "ENTER UR 2 NUMBERS\n";
	int a, b;
	cin >> a;
	cin >> b;
	if (a > b) {
		cout << a << " IS GREATER THAN " << b;
	}
	else if (a < b) {
		cout << b << " IS GREATER THAN " << a;
	}
	else {
		cout << a << "There equal" << b;
	}


}


