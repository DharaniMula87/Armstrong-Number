#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,r,a=0;
    cout<<"Enter a Number ";
    cin>>n;
    int n1=n;
    while(n>0)
    {
        r=n%10;
        n=n/10;
        a=a+pow(r,3);
    }

    if(n1==a)
      cout<<"Armstrong Number";
    else
      cout<<"Not a Armstrong Number";
    return 0;
}