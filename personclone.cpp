// personclone.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <ctime>

using namespace std;

class Person {
public:
    string j;
    double hi;

    int A, d;

    Person(string n, double h, int a) { //name height age j for Jake
        j = n;

        hi = h;
        A = a;
        d = 0;
    }

    //origionally tried with s rand 
    //code broke :/
    Person(const Person& other) {
        j = other.j;
        hi = other.hi;

        A = other.A;
        d = other.d + 1;

        if (d >= 3) { //incase depth is more than 3 results break
            j += "Too deep";
            hi -= 2;

            A += 1;
        }
    }

    void print() {
        cout << j << "\t " << hi<<"\t" << A;

        cout << "\nDEPTH: " << d << "\n";
    }
};

int main() {

    Person p1("Jake", 120, 30);

    Person p2 = p1;
    Person p3 = p2;

    Person p4 = p3;

    Person p5 = p4;

    p1.print();
    p2.print();

    p3.print();
    p4.print();
    p5.print();

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
