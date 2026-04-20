//MUHEREZA CASPER 168879 4.1.C


#include <iostream>
#include <string>
#include <cmath>
#include <typeinfo>
#include <vector>
#include <algorithm>
#include <set>
#include <cstdlib>
using namespace std;

void number1();
void number2();
void number3();
void number4();
void number5();
void number6();
int number7(vector<int> A[]);
void calculateperimerterandarea(int length, int width);
void determineIfCharacterisUpperorLower(char character);


int main()
{
	
number1();
number2();	
number3();
number4();
number5();
number6();
std::vector<int> A = { -5, -3, -1, 0, 3, 6 };
number7(A);

}

void number1() {
	int numberofdays;
	int numberofseconds;
	cout << "enter number of days" << endl;
	cin >> numberofdays;
	if (numberofdays && numberofdays > 0) {
		numberofseconds = numberofdays * 24 * 60 * 60;
		cout << "number of seconds in " << numberofdays << "days is " << numberofseconds;
	}
	else {
		cout << "invalid input";
	}
}

void number2() {
	int radius;
	cout << "enter the radius" << endl;
	cin >> radius;
	if (radius && radius > 0) {
		double volume = (4.0 / 3.0) * 3.14 * pow(radius, 3);
		cout << "volume of the sphere is " << volume;
	}
	else {
		cout << "invalid input";
	}
}

void number3() {
	int width, length;
	cout << "enter the width" << endl;
	cin >> width;
	cout << "enter the length" << endl;
	cin >> length;
	if (width && width > 0 && length && length > 0) {
		calculateperimerterandarea(length, width);
	}
	else {
		cout << "invalid input";
	}
}
void number4() {
	char character;
	cout << "enter a character" << endl;
	cin >> character;
	determineIfCharacterisUpperorLower(character);
}
void number5() {
	double x = 0;
	int y = 20;
	do {
		y = y - 4;
		x = x + (2.0 / y);
	} while (y >= 6);
	cout << "the value of x is " << x << endl;
}
void number6() {
	int array[5];
	double average;
	for (int i = 0; i < 5; i++) {
		cout << "enter a number" << endl;
		int number;
		cin >> number;
		if (cin.fail()) {
            cout << "invalid input" << endl;
            return;
        }else{
			array[i] = number;
		}
		
	}
	int sum = 0;
	for (int i = 0; i < 5; i++) {
		
		sum += array[i];
		
	}
	average = sum / 5;
	cout << "the average is " << average << endl;


	
}


int number7(const std::vector<int>& A) {
	std::set<int> absSet;
	for (int i = 0; i < A.size(); i++) {
		absSet.insert(std::abs(A[i]));
	}
	cout << "the absolutecount is " << absSet.size() << endl;
	return absSet.size();
}
void calculateperimerterandarea(int length, int width) {
	double perimeter = 2 * (length + width);
	double area = length * width;
	cout << "perimeter is " << perimeter << endl;
	cout << "area is " << area << endl;
}
void determineIfCharacterisUpperorLower(char character) {
	if (character >= 'A' && character <= 'Z') {
		cout << "the character is uppercase" << endl;
	}
	else if (character >= 'a' && character <= 'z') {
		cout << "the character is lowercase" << endl;
	}
	else {
		cout << "invalid input";
	}
}

