//ขอให้เติมมาเฉพาะ function printO() โดยที่ไม่ต้องเติม function main() มาในช่องนี้

void printO(int m,int n){
    if(m <= 0 || n <= 0){
        cout << "Invalid input";
    }else{
    for(int i=1; i <= m; i++ ){
        for(int j=1; j <= n; j++){
        cout << "O";
        }
    cout << "\n";
    }
    }
}