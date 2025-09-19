//problem 1

/*
 #include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if(x >= 0)
      cout<<"Positive"<<endl;
    else
        cout<<"Negative"<<endl;
    return 0;
}
*/


//problem 2
/*
#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if(x >= 0)
        cout<<"The number is positive";
    else
        cout<<"The number is negative";
    if (x%2==0)
        cout<< " and even"<<endl;
    else
        cout<< " and odd"<<endl;
    return 0;
}
*/

//problem 3
/*
#include <iostream>
using namespace std;
int main() {
    int x,y,z;
    cin>>x>>y>>z;
    int largest = x;
    if (y>largest)
        largest = y;
    if (z>largest)
        largest = z;
    cout<<largest;

    return 0;
}
*/

//problem 4
/*
#include <iostream>
using namespace std;
int main() {
    int x,y;
    cin>>x>>y;
    if (x%y==0)
        cout << x <<" is divisible by " <<y<<endl;
    else
        cout <<x <<" is not divisible by "<<y<<endl;
    return 0;
}
*/

//problem 5
/*
#include <iostream>
using namespace std;
int main() {
    int x;
    cin >>x;
    if (x%4==0 && x%100!=0 || x%400==0)
        cout<<x<<" is a leap year"<<endl;
    else
        cout<<x<<" is not a leap year"<<endl;

}
*/

//problem 6
/*
#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x<20)
        cout <<"too slow"<<endl;
    else if (x>80)
        cout <<"too fast"<<endl;
    else
        cout<<"just right"<<endl;
    return 0;

}
*/

//problem 7
/*
#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x>=50)
        cout <<"Pass"<<endl;
    else
        cout <<"Fail"<<endl;
    return 0;
}
*/

//problem 8
/*
#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x>0)
        cout <<"positive"<<endl;
    else if (x<0)
    cout <<"negative"<<endl;
    else
        cout<<"zero"<<endl;
}
*/

//problem 9
/*
#include <iostream>
using namespace std;
int main() {
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    if (x%y==0)
        cout << x <<" is divisible by " <<y<<endl;
    else
        cout <<x <<" is not divisible by "<<y<<endl;
    return 0;
}
*/


//problem 10

/*
#include <iostream>
using namespace std;
int main() {
    char light;
    cin >> light;
    if (light == 'g')
        cout << "Go"<<endl;
    else if (light == 'y')
        cout << "get ready"<<endl;
    else if (light == 'r')
        cout << "Stop"<<endl;
    else
        cout << "Error"<<endl;
    return 0;
}
*/

//problem 11

/*
 #include <iostream>
using namespace std;
int main() {
    int score;
    cin>>score;
    if (score>=90)
        cout << "A";
    else if (score>=80)
        cout << "B";
    else if (score>=70)
        cout << "C";
    else if (score>=60)
        cout << "D";
    else
        cout << "F";
    return 0;
}
*/


//problem 12
/*
 *
#include <iostream>
using namespace std;
int main() {
    int angle1, angle2, angle3;
    cin >> angle1 >> angle2 >> angle3;
    if (angle1+angle2+angle3 == 180)
        cout << "The triangle is valid" << endl;
    else
        cout << "The triangle is not valid" << endl;
    return 0;
}
*/


//problem 13

/*
#include <cmath>
#include <iostream>
using namespace std;
int main() {
    double a,b,c;
    cin>>a>>b>>c;
    if (b*b-4.0*a*c>=0)
        cout <<"x1="<< (-b+sqrt(b*b-4.0*a*c))/(2*a)<<" " <<"x2="<< (-b-sqrt(b*b-4.0*a*c))/(2*a)<<endl;
    else {
        cout<<"No Real roots"<<endl;
        return 0;
    }
}

*/


//problem 14

/*
#include <iostream>
using namespace std;
int main() {
    char alphabet;
    cin >> alphabet;
    if (alphabet >= 'a' && alphabet <= 'z')
        cout << "Lowercase alphabet" << endl;
        else if (alphabet >= 'A' && alphabet <= 'Z')
            cout << "Uppercase alphabet" << endl;
    return 0;
}
*/


//problem 15
/*
#include <iostream>
using namespace std;
int main() {
    double weight1,price1,weight2,price2;
    cout<<"Enter weight and price for package1: ";
    cin>>weight1>>price1;
    cout<<"Enter weight and price for package2: ";
    cin>>weight2>>price2;
    if (weight1/price1>weight2/price2)
        cout<<"Package 1 has a better price than Package 2"<<endl;
        else
            cout<<"Package 2 has a better price than Package 1"<<endl;
    return 0;
}
*/

//problem 16
/*
#include <iostream>
using namespace std;
int main() {
    int number;
    cout << "a three-digit integer: ";
    cin >> number;
    int first_digit = number/100;
    int last_digit = number%10;
    if (first_digit ==last_digit)
        cout << number << " is a palindrome" << endl;
        else
            cout << number << " is not a palindrome" << endl;

    return 0;
}
*/


//problem 17
/*
#include <iostream>
using namespace std;
int main() {
    char language;
    cin >> language;
    if (language == 'u')
        cout << "Assalomu alaykum"<<endl;
    else if (language == 'e')
        cout << "Hello"<<endl;
    else if (language == 'r')
        cout << "привет"<<endl;
    else if (language == 'g')
        cout << "Hallo" <<endl;
    else
        cout <<"I do not know this language:(" <<endl;
    return 0;
}
*/


//problem 18
/*
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int x,y;
    cout<<"Enter x and y: ";
    cin>>x>>y;
    if ((sqrt(x*x+y*y))<=10)
        cout<<"The point is within the circle"<<endl;
    else
        cout<<"The point is not within the circle"<<endl;
    return 0;
}
*/

//problem has no order number
/*

#include <iostream>
using namespace std;
int main() {
    double gpa;
    cin >> gpa;
    int g = (int)(gpa*10);
    switch (g/5) {
    case 9:
    case 8:
    cout <<"You got 80% scholarship"<<endl;
    break;
    case 7:
    cout <<"You got 60% scholarship"<<endl;
    break;
    case 6:
    cout <<"You got 50% scholarship"<<endl;
            break;
    default:
    cout <<"You got no scholarship"<<endl;
}
    return 0;
}
*/



//problem 21
#include <iostream>
using namespace std;
int main() {
    int month;
    cin >> month;
    if (month==1)
        cout <<"In January, there is New Year"<< endl;
    else if (month==3)
        cout <<"In March, there are Women's day and Navruz"<< endl;
    else if (month==9)
        cout <<"In september, there is Independence day" <<endl;
    else {
        cout <<"There is no holiday" << endl;
    }
return 0;
}



