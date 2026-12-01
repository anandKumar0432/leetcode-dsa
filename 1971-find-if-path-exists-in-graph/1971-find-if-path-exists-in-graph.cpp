class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);

        if(source == destination) return 1;
        // if(edges.size() == 0) return 1;
        for(int i=0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        queue<int> q;
        q.push(source);
        vector<int> visited(n, 0);

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int it : adj[node]){
                if(it == destination) return true;
                if(!visited[it]){
                    visited[it] = 1;
                    q.push(it);
                }
            }
        }

        return false;
    }
};