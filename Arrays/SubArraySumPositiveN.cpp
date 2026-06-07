/* Problem : Subarray sum equals target (positive numbers)

   Approach : 
   - Used sliding window / two pointers.
   - expand window using j
   - shrunk window using i
     whenever sum exceeded target
   - Time complexity: O(n)
   - Space complexity: O(1)
   
*/
#include <iostream>
#include <vector>
using namespace std;

pair<int,int>SubArraySumTarget(int arr[],int n,int target) {
     int i = 0,sum = 0;
     for(int j=0;j<n;j++){
        sum += arr[j];
        while(sum > target){
            sum -= arr[i];
            i++;
        }
        if(sum == target){
            return {i,j};
        }
     }
     return {-1,-1};
}
int main(){
    int arr[] = {1,2,3,4,5,6};
    int n = 6;
    int target = 7;
    pair<int,int>ans = SubArraySumTarget(arr,n,target);
    cout<<"Ans found at index : "<< ans.first << " " << ans.second << endl;
}

