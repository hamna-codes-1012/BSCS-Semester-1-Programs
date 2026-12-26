#include <iostream>

using namespace std;

int main()
{
    char keepGoing= 'y';
    int sales;
    int commission;
    const int Commissionrate= 10;

    while (keepGoing= 'y');

      {
          cout<<"Enter sales";
          cin>> sales;
          commission= sales*Commissionrate;
          cout<<"commission:";
          cout<<commission;
          cout<<"Continue? y/n";
          cin>>keepGoing;
      }

    return 0;
}
