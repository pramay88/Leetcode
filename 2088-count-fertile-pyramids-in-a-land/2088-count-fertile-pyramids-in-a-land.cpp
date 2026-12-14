class Solution {
public:
    int m, n;
    vector<vector<int>> dp;

    // dir = 1: Normal pyramid (expands downward)
    // dir = -1: Inverse pyramid (expands upward)
    int solve(int i, int j, vector<vector<int>>& grid, int dir){

        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        int ni = i + dir;

        int left = solve(ni, j - 1, grid, dir);
        int down = solve(ni, j, grid, dir);
        int right = solve(ni, j + 1, grid, dir);

        return dp[i][j] = 1 + min({left, down, right});
    }

    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size(), n = grid[0].size();

        int ans = 0;

        dp.assign(m, vector<int>(n, -1));

        for(int i = m - 1; i >= 0; i--){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1)
                    ans += solve(i, j, grid, 1) - 1;
            }
        }

        dp.assign(m, vector<int>(n, -1));

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1)
                    ans += solve(i, j, grid, -1) - 1;
            }
        }

        return ans;
    }
};