#include  <iostream>
#include <cmath>
int main(){
using namespace std;
int num1, num2; 
char symbol; 

cout << "hello World" << '\n';
cout << "Enter first number: ";
cin >> num1;
cout << "Enter second number: ";
cin >> num2;
cout << "Enter either + - * / or % ";
cin >> symbol;

if (symbol == '+')
{
   cout << "Added numbers are: " << num1 + num2; 
} else if (symbol == '-' )
{
    cout << "(Subtracted) The result is: " << num1 - num2;
} else if (symbol == '*' )
{
    cout << "(Multiplied) The result is: " << num1 * num2;
}
else if (symbol == '/' )
{
    cout << "(Divided) The result is : " << num1 / num2;
}
else if (symbol == '%' )
{
    cout << "(Modulo operator) The Reminder is : " << num1 % num2;
}
else{
    cout << "please read intruction";
};

 return 0;
}   
