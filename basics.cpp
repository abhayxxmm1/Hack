#include<bits/stdc++.h>

using namespace std;

void explainPair(){
    //! Pair comes under the std library
    std::pair<int, int> pr1 = {2, 8};
    cout << pr1.first << " " << pr1.second << endl;
    
    pair<int, int> pr2 = make_pair(12, 338);
    cout << pr2.first << " " << pr2.second << endl;

    pair<int, char> pr3 = make_pair(12, 'ch');
    cout << pr3.first << " " << pr3.second << endl;
    
    pair<pair<int, char>,int> pr4 = {{12,'jkab'}, 'ch'};
    cout << pr4.first.second /* << " " << pr4.second  */<< endl;
}
int main(){

    explainPair();
    return 0;
}