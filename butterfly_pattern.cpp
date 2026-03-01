/*
    File:butterfly_pattern.cpp
    Author:Kritika Singh
    Description: Prints a symmetric butterfly star pattern.

    Example:--(n = 5):

    **********
    ****  ****
    ***    ***
    **      **
    *        *
    **      **
    ***    ***
    ****  ****
    **********
*/
#include <iostream>
using namespace std;
/*
    Function: printButterfly
    ------------------------
    Prints a butterfly star pattern of size n.
*/
void printButterfly(int n)
{// Upper half
    for(int i=n;i>=1;i--)
    {// Left stars
        for(int j=0;j<i;j++)
            cout << "*";

        // Middle spaces
        for(int j=0;j<2*(n-i);j++)
            cout << " ";

        // Right stars
        for(int j=0;j<i;j++)
            cout<<"*";

        cout<< endl;
    }

    // Lower half
    for(int i= 2;i<=n;i++)
    {
        // Left stars
        for (int j= 0;j<i;j++)
            cout << "*";

        // Middle spaces
        for (int j=0;j<2*(n - i); j++)
            cout << " ";

        // Right stars
        for (int j=0; j<i;j++)
            cout << "*";

        cout << endl;
    }
}

int main()
{
    int n;

    cout << "Enter size of butterfly pattern: ";
    cin >> n;

    if(n<=0)
    {
        cout << "Invalid input. Size must be positive." << endl;
        return 1;
    }

    printButterfly(n);

    return 0;
}