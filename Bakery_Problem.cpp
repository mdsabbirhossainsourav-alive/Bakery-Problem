#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n,k;
    cin >> n >> k;
    int no_bribe_cost = n*100;
    int bribe_cost = k+n*60;
    cout << min(no_bribe_cost,bribe_cost) << endl;
    return 0;
}