#include <iostream>

using namespace std;

int main()
{
    int a;
    int b;
    char op;

    cout<<"Enter a:";
    cin>> a;
    cout<<"Enter b:";
    cin>> b;
    cout<<"Enter operator:";
    cin>> op;

    switch (op)
  {
    case '+':
    cout<<"Result=" << a + b;
    break;
    case '-':
    cout<<"Result=" << a - b;
    break;
    case '*':
    cout<<"Result=" << a * b;
    break;
    case '/':
    cout<<"Result=" << a / b;
    break;

    default:
            cout<<"Invalid operator";
  }
    return 0;
}
