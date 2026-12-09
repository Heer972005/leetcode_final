class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(),coins.end());
        vector<vector<int>>dp(coins.size()+1,vector<int>(amount+1));
        int n=coins.size();
        for(int i=0;i<n;i++){
            dp[i][0]=0;
            for(int j=1;j<=amount;j++){
                int take=INT_MAX;
                int notTake=INT_MAX;

                //take
                if(j-coins[i]>=0){
                    take=dp[i][j-coins[i]];
                    if(take!=INT_MAX)
                        take++;
                }
                //nottake
                if(i-1>=0){
                   notTake=dp[i-1][j]; 
                }
                dp[i][j]=min(take,notTake);
            }
        }
         if(dp[n-1][amount]!=INT_MAX)
            return dp[n-1][amount];
        return -1;
    }
};