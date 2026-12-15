// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 4) + 4) 的值。
// 名称：sqlite3_user_data
// 地址：0x183fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_user_data(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 4);
}
