class Solution {
public:
    
    int solve(vector<int>&prices, int day, int transactionsLeft){
        
        if(day == prices.size()){
            return 0;
        }
        
        if(transactionsLeft == 0){
            return 0;
        }
        
        // choice 1
        // no transaction today
        int ans1 = solve(prices, day + 1, transactionsLeft);
        
        
        // choice 2
        // doing the possible transaction today     
        int ans2 = 0;
        bool buy = (transactionsLeft % 2 == 0);
        
        if(buy == true){ // buy
            ans2 = -prices[day] + solve(prices, day + 1, transactionsLeft - 1);
        }else{ // sell
            ans2 = prices[day] + solve(prices, day + 1, transactionsLeft - 1);
        }
        
        return max(ans1, ans2);
        
        
    }
    
    
    int maxProfit(vector<int>& prices) {
        
        int ans = solve(prices, 0, 4); // starting with day 0 and max 4 transactions can be done
        return ans;
        
    }
};
