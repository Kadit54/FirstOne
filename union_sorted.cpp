#include<iostream>
#include<set>
#include<vector>
using namespace std;

vector<int> sortedarray(int *a,int *b){
    int x=5;
    int y=6;
    set<int> st;
    for (int i = 0; i < x; i++)
    {
        st.insert(a[i]);
    }
    for (int i = 0; i < y; i++)
    {
        st.insert(b[i]);
    }
    vector<int> c;
    for (auto it : st){
        c.push_back(it);
    }
    for(auto it: c){
        cout<<it<<" ";
    }

}

int main(){
    int a[5]={1,2,6,9,11};
    int b[6]={3,7,9,12,15,19};
    sortedarray(a,b);
   
}