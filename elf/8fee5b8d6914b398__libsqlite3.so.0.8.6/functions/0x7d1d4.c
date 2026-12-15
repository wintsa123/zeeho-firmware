// 功能：将调用转交给 FUN_0007caec。
// 名称：sqlite3_open
// 地址：0x7d1d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_open(undefined4 param_1,undefined4 param_2)

{
  FUN_0007caec(param_1,param_2,6,0);
  return;
}
