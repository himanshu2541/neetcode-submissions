class Solution {
   public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;
        
        int fresh = 0;

        // push all rotten oranges together
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 2) q.push({i, j});
                else if (grid[i][j] == 1) fresh++;
            }
        }

        vector<pair<int, int>> dirs = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};

        int levels = 0;

        while(!q.empty() && fresh > 0){
            int size = q.size();
            levels++;

            for(int k = 0; k < size; k++){
                auto [r, c] = q.front();
                q.pop();

                for(auto [dr, dc]: dirs){
                    int nr = r + dr;
                    int nc = c + dc;

                    if(nr >= 0 && nc >= 0 && nr < n && nc < m && grid[nr][nc] == 1){
                        q.push({nr, nc});
                        // mark 
                        grid[nr][nc] = 2;
                        fresh--;
                    }
                }
            }
        }
        return fresh == 0 ? levels: -1;
    }

    
};
