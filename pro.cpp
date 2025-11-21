#include<stdio.h>
using namespace std;

int main()
{
    int a[5];
    int b[5];
    
    int n = 5;
    unordered_mapdmap<int, bool> m;
    
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        m[a[i]] = 1;
    }
        
    for(int i = 0; i < n; i++)
    {
        cin >> b[i];
        m[b[i]] = 0;
    }
        
        
    for(int i = 0; i < n; i++)
    {
        if(m[a[i]] == 1)
            cout << a[i];
    }
    
    for(int i = 0; i < n; i++)
    {
        if(m[a[i]] == 0)
            cout << a[i];
    }
     
    
}