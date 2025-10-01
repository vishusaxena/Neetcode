/*Given an m x n 2D binary grid grid which represents a map of '1's (land) and '0's (water), return the number of islands.

An island is surrounded by water and is formed by connecting adjacent lands horizontally or vertically. You may assume all four edges of the grid are all surrounded by water.

 */
#include <bits/stdc++.h>
using namespace std;

void dfs(int row, int col, vector<vector<int>> &grid, vector<vector<int>> &vis, int m, int n)
{
    vis[row][col] = 1;

    int dx[] = {-1, 0, 1, 0};
    int dy[] = {0, 1, 0, -1};

    for (int i = 0; i < 4; i++)
    {
        int newRow = row + dx[i];
        int newCol = col + dy[i];

        if (newRow < m && newRow >= 0 && newCol < n && newCol >= 0 && !vis[newRow][newCol] && grid[newRow][newCol] == 1)
            dfs(newRow, newCol, grid, vis, m, n);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Your code here

    int m, n;
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }

    int cnt = 0;
    vector<vector<int>> vis(m, vector<int>(n, 0));

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (!vis[i][j] && grid[i][j] == 1)
            {
                dfs(i, j, grid, vis, m, n);
                cnt++;
            }
        }
    }
    cout << cnt;
    return 0;
}