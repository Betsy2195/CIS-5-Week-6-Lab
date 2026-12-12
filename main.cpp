#include <iostream>

// Lab 6 — Betsy Caudel
// CIS 5 Week 06 · Even and odd

using std::cout;
using std::endl;

int main() {
    //for loop will add even numbers from 0-100.
    int even = 0;
    for (int i=0; i<=100; i=i+2) {
    even += i;
    }
    cout << even << endl;

    //while loop will add odd numbers from 1-99.
    int odd = 0;
    int x=1;
    while (x<=99) {
    odd += x;

    // Adds 2 to only count odd numbers.
    x=x+2;
    } 
    cout << odd << endl;

  return 0;
}
