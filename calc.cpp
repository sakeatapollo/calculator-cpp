#include <iostream>
#include <string>
#include <math.h>
using namespace std;

int add(int x, int y) {
    return (x + y);
}

int subtract(int x, int y) {
    return (x - y);
}

int divide(int x, int y) {
    return (x / y);
}

int multiply(int x, int y) {
    return (x * y);
}

int main() {
    int result;
    string choice;
    int num1, num2;
    cout << "Hello!! welcoem to my calc (slang for calculator),, type shit ,, my first semiproject in cpp" << endl;
    cout << "Type add/subtract/divide/multiply and two numbers (all separate lines)>\n";
    cin >> choice >> num1 >> num2;
    if (choice=="add") {result=add(num1, num2);};
    if (choice=="subtract") {result=subtract(num1, num2);};
    if (choice=="divide") {result=divide(num1, num2);};
    if (choice=="multiply") {result=multiply(num1, num2);};
    cout << result; return 0;
}
