// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include<iostream>
#include<cstdlib>
#include<string>
using namespace std;
int main(){
    srand(time(0));
    cout << "Press Enter 3 times to reveal your future.";
    string line;
    for (int i = 0 ; i < 3 ; i++){
        getline(cin,line);
    }
    int a = rand()%9+1;
    if (a == 1) cout << "You will get A in this 261102.";
    else if (a == 2) cout << "You will get B+ in this 261102.";
    else if (a == 3) cout << "You will get B in this 261102.";
    else if (a == 4) cout << "You will get C+ in this 261102.";
    else if (a == 5) cout << "You will get C in this 261102.";
    else if (a == 6) cout << "You will get D+ in this 261102.";
    else if (a == 7) cout << "You will get D in this 261102.";
    else if (a == 8) cout << "You will get F in this 261102.";
    else cout << "You will get W in this 261102.";
    
}
