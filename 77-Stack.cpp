#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    stack<string> stk;
    for (int i = 1; i <= t; i++){
        string method, input;
        cin >> method;
        if (method == "Keep"){
            cin >> input;
            stk.push(input);
        }
        else if (method == "Take"){
            stk.pop();
        }
        else if (method == "Last-Plate"){
            cout << stk.top() << " ";
        }
    }
    return 0;
}

/*
5
Keep Red
Keep Blue
Take
Keep Yellow
Last-Plate

*/

/*
Yellow
*/