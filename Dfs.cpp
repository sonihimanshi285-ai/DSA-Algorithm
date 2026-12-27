#include<iostream>
using nampespace std;
int main(){
  int n,start;
  int adj[20][20];
  int visited[20]={0};
  int stack[100];
  int top=-1;

  cout<<"enter no of vertices";
  cin>>n;

  cout<<"enter adjacency matrix:"<<endl;

  for(int i=0;i<n;i++)
    for(int j=0;j<n;j++)
      cin>>ad[i][j];
  cout<<"enter starting vertex":
    cin>>start;

  stack[++top]=start;
  visited[start]=1;

  cout<<"DFS traversal:";
  while(top!=-1)
  {
    int node=stack[top--];
    cout<<node<<" ";

    for(inti=n-1;i>=0;i--)
    {
      if(adj[node][i]==1 && !visited[i]){
      stack[++top]=i;
        visited[i]=1;
    
    }
    }
  }
  return 0;
}
