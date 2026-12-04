#include  <iostream>
#include <cmath>
int main(){
using namespace std;
   //declare
double num1, num2, results; 
char symbol; 
   //define
cout << "hello World" << '\n';
cout << "Enter first number: ";
cin >> num1;
cout << "Enter second number: ";
cin >> num2;
cout << "Enter either + - * / or % ";
cin >> symbol;
 //initialise
   
//using if statements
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
    cout << "(Modulo operator) The Reminder is : " << fmod(num1, num2);
}
else{
    cout << "please read intruction";
};

//using switch statement
switch (symbol)
{
case '+':
    /* code */
     results = num1 + num2;
     cout << "Added numbers are: " << results;
    break;
case '-':
     results = num1 - num2;
     cout << "(Subtracted) The result is: " << results;
    break;
case '/':
     results = num1 / num2;
     cout << "(Divided) The result is : " << results;
    break;
case '*':
     results = num1 * num2;
     cout << "Added numbers are: " << results;
    break;
case '%':
     results = fmod(num1, num2);
     cout << "(Modulo operator) The Reminder is : " << results;
    break;

default: cout << "that wasnt a valied response, please try again";
    break;
}
 return 0;
}  



