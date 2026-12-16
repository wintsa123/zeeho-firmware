// 功能：将调用转交给 sqlite3_vsnprintf。
// 名称：sqlite3_snprintf
// 地址：0x2f9b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_snprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  sqlite3_vsnprintf(param_1,param_2,param_3);
  return;
}
