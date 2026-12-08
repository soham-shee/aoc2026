/*
Author : tpibn
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7;
const int inf = 1e18;

void solve(){
    string temp; cin>>temp;
    int sz=temp.size();
    string s="roygbv";
    int ans=0;
    int i=0;
    for(char c: temp){
        int dist=(s.find(c)-i+6)%6;
        if (dist==0) dist=6;
        ans+=dist;
        i=s.find(c);
    }

    cout<<ans;

}

#undef int
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    //freopen("input.in", "r", stdin);
    //freopen("output.out", "w", stdout);
    int t;
    // cin>>t;
    t=1;
    while(t--) solve();
}
