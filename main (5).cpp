#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Trijnieks {
    int a, b, c;
};

bool vaiIzpildasNosacijums(int a, int b, int c){
    return (a <= b && b <= c && a*a + b == c);
}

int main() {

    vector<Trijnieks> atrastie;

    int n = 20;
    int c;

    for(int a = 1; a <= n; a++){
        for(int b = a; b <= n; b++){

            c = a * a + b; 

            if(c <= n && vaiIzpildasNosacijums(a, b, c)){
                
                atrastie.push_back({a, b, c});
                
            }
        }
    }

    cout << "Atrastie trijnieki:" << endl;

    for(int i = 0; i < atrastie.size(); i++){
        
        cout << atrastie[i].a << " "
             << atrastie[i].b << " "
             << atrastie[i].c << endl;
    }

    return 0;
}
