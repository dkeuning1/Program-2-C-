//Prog02.cpp
//Danny Keuning
//Program 02 
//9 / 2 / 2025
//COSC1030

#include<iostream>
using std::cin;
using std::cout;
using std::endl;

int main() {

	int a;
	int b;

	int total_product = 1;

	cout << "Enter two integers." << endl;
	cin >> a;
	cin >> b;

	if (a >= b) {
		while (a >= b) {
			total_product = total_product * b;
			b = b + 1;
		}
	}
	else {
		while (b >= a) {
			total_product = total_product * a;
			a = a + 1;
		}
	}
	cout << total_product;

}