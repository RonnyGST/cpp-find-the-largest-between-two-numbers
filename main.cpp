#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
    int a, b, c, resultAB, greaterNumber;
    cin >> a >> b >> c;

    resultAB = ((a + b) + abs(a - b))/2;//In this formula it is only possible to find the largest between two numbers
    greaterNumber = ((resultAB + c) + abs(resultAB - c))/2;

    cout << greaterNumber << " eh o maior" << endl;
    
    return 0;
}