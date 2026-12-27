# BFS
program of breadth first search 

#include<iostream>
using namespace std;
int main()
{
   int n,start;
   int adj[20][20];
   int visited[20]={0};
   int q[MAX];

   int front=-1,rear=-1;
   cout<<"enter no of vertices";
   cin>>n;
   cout<<"enter adjacency matrix\n";
   for(int i=0;i<n;i++)
     for(int j=0;j<n;J++)
        cin>>adj[i][j];
   cout<<"enter starting vertex";
   cin>>start;

   if(front==-1)
   front=0;
   q[++rear]=start;
   visited[start]=1;

   cout<<"BFS traversal";
    while(front!=-1 && front<=rear)
    {
       int node q[front++];
       if(front>rear)
       front=rear=-1;
       cout<<node<<" ";
       for(int i=0;i<n;i++){
          if(adj[node][i]==1&& !visited[i])
          {
             if(front==-1)
             front=0;
             q[++rear]=i;
             visited[i]=1;
        }
      }
    }
    return 0;
  } 
