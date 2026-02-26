/*
Jaden Ryan
2/26/2026

Description: A program to create a diamond with number of stars per side equal to user input.
*/
#include<iostream>
using namespace std;

int main() {
	int sideLength = 0;					//Variable for the length of one side of the diamond.
	

	cout << "Enter number of asterisks per side: ";  //Getting the number of asterisks in one side.
	cin >> sideLength;								//Storing that number
	

	for (int i = 1; i <= sideLength; i++) {			//This for loop generates rows equal to the side length.
		for (int x = 0; x < sideLength - i; x++) {		//This generates spaces equal to the side length - 1, so that when we end up at the middle row, there's no spaces.
			cout << " ";
		}
		for (int y = 0; y < 2 * i - 1; y++) {		//This generates asterisks equal to (2*i-1), since 2 * side length - 1 is how many stars there should be,
													//and side length and i wind up equal in this case.
			cout << "*";
		}
		cout << endl;								//Ends a line between each row, then restarts this for loop.
	}
	for (int a = 1; a <= sideLength; a++) {			//This for loop does the same thing in reverse order.
		for (int b = 0; b < a; b++) {			//This generates spaces equal to the number of rows past the midline, increasing by 1 each time.
			cout << " ";
		}
		for (int c = 1; c < 2 * (sideLength - a); c++) {	//This generates the stars, less of them per row as a and c increase.
			cout << "*";
		}
		cout << endl;							//This makes sure to put a break between each row.
	}


	return 0;
}