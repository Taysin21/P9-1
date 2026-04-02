#include <iostream>

using namespace std;

int main() {
    srand(time(0));

    int num[10];

    for (int i = 0; i < 10; i++) {
        num[i] = rand() % 10000;
        }

    for (int i = 0; i < 10; i++) {
        cout << num[i] << " ";
        }

    cout << endl;

    return 0;
    }