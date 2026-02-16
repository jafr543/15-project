#include <iostream>
#include <cmath>
using namespace std;
int main ()
{
int a;
int b;
int c;
cin >> a >> b >> c;
int p=(a+b+c)/2;
int t=3.14*(a+b+c)/4*sqrt(p*(p-a)*(p-b)*(p-c));
cout << "area is : " << pow(t,2) << endl;

}
