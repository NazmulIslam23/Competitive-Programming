#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    vector<ll>prime={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97};
   
    int t;cin>>t;
    while(t--)
    {
        ll mx=1e18;
        ll n;cin>>n;
        for(ll i=0;i<n;i++)
        {
            ll x;cin>>x;
            for(auto p:prime)
            {
                if(x%p!=0)
                {
                    mx=min(mx,p);
                    break;

                }
                
            }
        }
        if(mx>1e18)cout<<-1<<endl;
        else cout<<mx<<endl;
        
    }

}