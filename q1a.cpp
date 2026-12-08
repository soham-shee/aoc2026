/*
Author : tpibn
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7;
const int inf = 1e18;

void solve(){
    string temp;
    unordered_map<int,int> m;
    while(getline(cin, temp)){
        if (temp.empty()) break;
        int x=stoi(temp);
        m[x]++;
    }
    vector<pair<int,int>> v;
    for(auto [id,cnt]:m ){
        v.push_back({cnt, id});
    }
    sort(v.rbegin(), v.rend());
    int ans=1;
    for(int i=0; i<3; i++){
        ans*=v[i].second;
    }
    cout<<ans<<endl;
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
