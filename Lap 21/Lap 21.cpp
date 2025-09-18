// Lap 21.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int n;
	int sum = 0;
	cout << "Enter the number you want: ";
	cin >> n;
	for (int i = 1; i <= n; i++) {
		sum += i;
		cout << i << " ";
	}
;
	cout << endl;
	cout <<"Sum of numbers: " << sum;
}

