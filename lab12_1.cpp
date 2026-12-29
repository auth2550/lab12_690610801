#include <iostream>
using namespace std;

long long fibonacci(int y);

int main(){
    int x;
    cin >> x;
    cout << fibonacci(x);
    return 0;
}

long long fibonacci(int y){
    if(y <= 1){
        if(y == 1) {return y;}
        else if(y == 0) {return y;}
        else {return -1;}
    }
    else{
        return fibonacci(y-1) + fibonacci(y-2);
    }
}
