// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include<iostream>
#include<string>

using namespace std;

int main(){
    srand(time(0));
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    int x = rand()%9+1;
    string gd;
    switch(x){
        case 1: gd = "A";
        break;
        case 2: gd = "B+";
        break;
        case 3: gd = "B";
        break;
        case 4: gd = "C+";
        break;
        case 5: gd = "C";
        break;
        case 6: gd = "D+";
        break;
        case 7: gd = "D";
        break;
        case 8: gd = "F";
        break;
        case 9: gd = "W";
        break;
        
    }
    cout << "You will get " << gd << " in this 261102.";
    
}