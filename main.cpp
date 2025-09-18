#include <iostream>
#include <cmath>
using namespace std;

//problem 9
//
// int main() {
//     int a,b;
//     cout<<"Enter the first number:";
//     cin>>a;
//     cout<<"Enter the second number:";
//     cin>>b;
//     if ( a >= b) {
//         cout<<a<<" is divisible by "<<b<<endl;
//     }
//     else if ( a < b) {
//         cout<<a<<" is not divisible by "<<b<<endl;
//     }
// }

//problem 10
//
// int main() {
//     char command;
//     cout<<"Enter the command (r,y,g): ";
//     cin>>command;
//     switch(command) {
//         case 'r':
//             cout<<"Stop";
//             break;
//         case 'y':
//             cout<<"Get ready";
//             break;
//         case 'g':
//             cout<<"Go";
//         default:
//             cout<<"Wrong command";
//     }
//     }

//problem 11
//
// int main() {
//     int score;
//     cout << "Enter your score: ";
//     cin >> score;
//     int result = score / 10;
//     switch (result) {
//         case 10:
//         case 9:
//             cout << "A";
//             break;
//         case 8:
//             cout << "B";
//             break;
//         case 7:
//             cout << "C";
//             break;
//         case 6:
//             cout << "D";
//             break;
//         case 5:
//         case 4:
//         case 3:
//         case 2:
//         case 1:
//             cout << "F";
//             break;
//         default:
//             cout << "Invalid input";
//
//
//     }
// }

//     if (score >= 90) {
//         cout << "A";
//     }
//     else if (score >= 80) {
//         cout << "B";
//     }
//     else if (score >= 70) {
//         cout << "C";
//     }
//     else if (score >= 60) {
//         cout << "D";
//     }
//     else {
//         cout << "F";
//     }
// }

//problem 12
//
// int main() {
//     int a,b,c;
//     cin>>a>>b>>c;
//     if (a + b + c == 180) {
//         cout<<"The triangle is valid";
//     }
//     else {
//         cout<<"The triangle is not valid";
//     }
// }

//problem 13
//
// int main() {
//     string eq;
//     float a,b,c,d;
//     double x1,x2;
//     cout<<"Enter the first number: ";
//     cin>>a;
//     cout<<"Enter the second number: ";
//     cin>>b;
//     cout<<"Enter the third number: ";
//     cin>>c;
//     d = b*b - 4*a*c;
//     if (d>0) {
//         x1 = (-b + sqrt(d)) / (2*a);
//         x2 = (-b - sqrt(d)) / (2*a);
//         cout<<"x1= "<<x1 << endl;
//         cout<<"x2 = "<<x2 << endl;
//     }
//     else if (d == 0) {
//         x1 = (-b / (2*a));
//         x2 = (-b / (2*a));
//         cout<<"x1=x2= "<<x1 << endl;
//     }
//     else {
//         cout<<"No roots";
//     }
// }

//problem 14
//
// int main() {
//     char letter;
//     cout << "Enter a letter: ";
//     cin >> letter;
//     if (letter >= 65 && letter <= 90) {
//         cout <<"Uppercase letter" << endl;
//     }
//     else if (letter >= 97 && letter <= 122) {
//         cout <<"Lowercase letter" << endl;
//     }
//     else {
//         cout <<"It is not an alphabet" << endl;
//     }
// }

//problem 15
//
// int main() {
//     float weight1,price1,value1;
//     float weight2,price2,value2;
//     cout<<"Enter the weight and price for package 1:";
//     cin>>weight1>>price1;
//     cout<<"Enter the weight and price for package 2:";
//     cin>>weight2>>price2;
//     value1=( weight1 / price1 );
//     value2=( weight2 / price2 );
//     if (value1>value2) {
//         cout<<"Package 1 is better value than Package 2"<<endl;
//     }
//     else if (value1<value2) {
//         cout<<"Package 2 is better value than Package 1"<<endl;
//     }
//     else if (value1==value2) {
//         cout<<"Package 1 is equal value to Package 2"<<endl;
//     }
// }

//problem 16
//
// int main() {
//     int a;
//     cout << "Enter a three digit number: ";
//     cin >> a;
//     if (a/100 == a % 10) {
//         cout << a << " is a palindrome" << endl;
//     }
//     else {
//         cout << a << " is not a palindrome" << endl;
//     }
// }

//pronlem 17
//
// int main() {
//     char languages;
//     cin >> languages;
//     switch (languages) {
//         case ('u'):
//             cout<<"Salom";
//             break;
//         case ('e'):
//             cout<<"Hello";
//             break;
//         case ('r'):
//             cout<<"Привет";
//                 break;
//         case ('g'):
//             cout<<"Hallo";
//             break;
//         default:
//             cout<<"I don't know this language";
//     }
// }

//problem 18
//
// int main() {
//
//     int x,y;
//     float distance;
//     cout<<"Enter the value of x:";
//     cin>>x;
//     cout<<"Enter the value of y:";
//     cin>>y;
//     distance = sqrt(pow(x-0,2)+pow(y-0,2));
//     if (distance<=10) {
//         cout<<"Point ("<<x<<", "<<y<<") is inside of the circle"<<endl;
//     }
//     else if (distance>=10) {
//         cout<<"Point ("<<x<<", "<<y<<") is outside of the circle"<<endl;
//     }
// }

//problem 19
//
// int main() {
//     float gpa;
//     cout << "Enter GPA: ";
//     cin >> gpa;
//     if (gpa >= 4.0 && gpa <= 4.5) {
//         cout << "You got 80% scholarship" << endl;
//     }
//     else if (gpa >= 3.5 && gpa <= 4.0) {
//         cout << "You got 60% scholarship" << endl;
//     }
//     else if (gpa >= 3.0 && gpa <= 3.5) {
//         cout << "You got 50% scholarship" << endl;
//     }
//     else if (gpa <= 3.0) {
//         cout << "You got no scholarship" << endl;
//     }
// }

//problem 20
//
int main() {
    int day, futureDay,dayE;
    cout << "0. Sunday \n"
            "1. Monday \n"
            "2. Tuesday \n"
            "3. Wednesday \n"
            "4. Thursday \n"
            "5. Friday \n"
            "6. Saturday \n"
            "Enter today's day: "<< endl;
    cin >> day;
    cout << "Enter the number of days elapsed: ";
    cin >> dayE;
    futureDay = (day + dayE);
    switch (day) {
        case 0:
            cout<<"Today is day is Sunday ";
            break;
        case 1:
            cout<<"Today is Monday ";
            break;
        case 2:
            cout<<"Today is Tuesday ";
            break;
        case 3:
            cout<<"Today is Wednesday ";
            break;
        case 4:
            cout<<"Today is Thursday ";
            break;
        case 5:
            cout<<"Today is Friday ";
            break;
        case 6:
            cout<<"Today is Saturday ";
            break;
        default:
            cout<<"Invalid Input ";
    }
    switch (futureDay) {
        case 0:
            cout<<"and the future day is Sunday";
            break;
            case 1:
            cout<<"and the future day is Monday";
            break;
            case 2:
            cout<<"and the future day is Tuesday";
            break;
            case 3:
            cout<<"and the future day is Wednesday";
            break;
            case 4:
            cout<<"and the future day is Thursday";
            break;
            case 5:
            cout<<"and the future day is Friday";
            break;
            case 6:
            cout<<"and the future day is Saturday";
            break;
    }
}