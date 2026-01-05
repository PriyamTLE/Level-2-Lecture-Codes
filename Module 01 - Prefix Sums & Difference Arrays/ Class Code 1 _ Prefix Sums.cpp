void solve() {
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    //O-based indexing method in prefix sum
    vector<int>pre(n);
    pre[0]=v[0];
    for(int i=1;i<n;i++){
        pre[i]=pre[i-1]+v[i];
    }
    int q;
    cin>>q;
    for(int i=0;i<q;i++){
        int l,r;
        cin>>l>>r;
        cout<<pre[r] - ((l==0) ? 0 : pre[l-1])<<" ";
    }
    // T.C :- O(n+q)
    // S.C : -O(n)
}
//Alternatively
void solve()
{
   //More easier method than the first one which works on O-based indexing method
   int n;
   cin>>n;
   vector<int>pre(n+1,0);
   for(int i=1;i<=n;i++)
    {
        cin>>pre[i];
        pre[i]+=pre[i-1];
    }
    //1-based indexing method in prefix sum
   int q;
   cin>>q;
   while(q--)
       {
          int l,r;
          cin>>l>>r;
          cout<<pre[r]-pre[l-1]<<endl;
       }
}
