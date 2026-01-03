#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Welcome my friend to my calculator. There is a menu at bottom.\nAfter inserting your numbers, please choose a number of order from the menu.\nHave a great time with my calculator :))\nHow many numbers do you have? ";
    cin >> n;
    int sum = 0;
    int mult = 1;
    int x[10];
    for(int i = 1; i <= n; i++){
        cout << "Number " << i << ": " << endl;
        cin >> x[i];
        sum = sum + x[i];
        mult = mult * x[i];
    }

    cout << "----------Menu----------" << endl;
    int m;
    cout << "1. CALCULATE SUM OF THE NUMBERS.\n2. CALCULATE MULTIPLICATION OF THE NUMBERS\n3. CALCULATE EVEN OR ODD" << endl;
    cin >> m;

    switch(m)
    {
    case 1:
        cout << "The Sum is: " << sum << endl;
        break;
    case 2:

        cout << "The Multiplication is: " << mult << endl;
        break;
    case 3:
        for(int i = 1; i <= n; i++){
            if(x[i] % 2 == 0){
                cout << "The number " << i << " is EVEN. " << endl;
            }
            else{
                cout << "The number " << i << " is ODD. " << endl;
            }
        }
        break;
    default:
        cout << "Choose the right order. ";

    }


    return 0;
}
