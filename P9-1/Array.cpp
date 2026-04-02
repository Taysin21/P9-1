#include <iostream>

using namespace std;

int main() {
    srand(time(0));

    int num[10];

    for (int i = 0; i < 10; i++) {
        num[i] = rand() % 9000 + 1000;
        }

    cout << "The random numbers are: ";

    for (int i = 0; i < 10; i++) {
        cout << num[i] << " ";
        }

    cout << endl;

	cout << "The even indexed numbers are: ";

    for (int i = 0; i < 10; i += 2) {
		if (i % 2 == 0) {
            cout << num[i] << " ";
            }
        }

	cout << endl; 
    
    cout << "The even numbers are: ";

    for (int i = 0; i < 10; i++) {
        if (num[i] % 2 == 0) {
            cout << num[i] << " ";
            }
        }

    cout << endl;

    cout << "Reversed order: ";

    for (int i = 9; i > 0; i--) {
        cout << num[i] << " ";
        }

    cout << endl;

    cout << "First and last numbers: " << num[0] << " " << num[9] << endl;

    return 0;
    }