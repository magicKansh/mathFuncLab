// Name: Ekansh Simgekar
// Date: 3/18/26
// Program Name: Math Functions Lab

#include <cmath>
#include <iostream>
using namespace std;

int main(){
    cout << "Problem #1: If a triangle has a hypotenuse of 5 and a leg of 4, what is the sin of the angle that is opposite to that leg? \n ";
        double hypo = 5;
        double leg2 = 4;
        double x = sin(leg2/hypo);
        cout << x;
        cout << "\n";
        // Answer in degrees, needing to be transalated to radians for future use.
    cout << "Problem #2: If a right triangle has two legs, their values being 5 and 6, what is the hypotenuse of that triangle? \n";
        double leg3 = 5;
        double leg4 = 6;
        double y = hypot(leg3, leg4);
        cout << y;
        cout << "\n";
        // Using doubles ensures decimal points are accounted for.
    cout << "Problem #3: If 8^x = 64, what is the value of x? \n";
        double z = sqrt(64);
        // if the square root of 64 is 8, that means 8 squared is 64. That means x is two.
        if (z = 2){
            cout << "2";
        }
}

