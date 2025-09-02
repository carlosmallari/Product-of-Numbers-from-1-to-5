#include <iostream>
using namespace std;

int main() {
    int num = 1;
    int product = 1;

    while (num <= 5) {
        product *= num;
        num++;
    }

    cout << "The product of numbers from 1 to 5 is: " << product << endl;

    return 0;
}
