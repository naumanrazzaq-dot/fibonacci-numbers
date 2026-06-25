#include <iostream>

using namespace std;

int main(){
    int a=1, b=1, c;
    for(int i=1; i<=4; i++){
        int x=a, y=b;
        int p=1, q=1;
        for(int j=1; j<=i; j++){
            cout << p << " ";
            int temp = p+q; p=q; q=temp;
        }
        cout << endl;
    }
    return 0;
}
