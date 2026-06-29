#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vvi vector<vi>
#define pb push_back
#define all(x) x.begin(), x.end()

ll lcm(ll a, ll b){
	ll gd = gcd(a, b);
	return ((a * b)/gd);
}

void solve(){
	int n ; cin >> n;
	vi a(n + 2, 1);
	vi b(n + 2);
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for(int i = 1; i <= n + 1; i++){
		b[i] = lcm(a[i], a[i - 1]);
	}
	for(int i = 1; i <= n; i++){
		if(gcd(b[i], b[i + 1]) != a[i]){
			cout << "NO" << "\n";
			return;
		}
	}
	cout << "YES" << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--){
    	solve();
    }
    

    return 0;
}