class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0;
        int m = matrix.size(); //rows
        int n = matrix[0].size(); //columns
        int r = m*n-1;

        while (l <= r){
            int mid = l + (r - l)/2;

            int row = mid / n;
            int column = mid % n;

            int val = matrix[row][column];

            if (target < val) r = mid - 1;
            else if (target > val) l = mid + 1;
            else return true;
        }
        return false;

    }
};
