// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x20) 的值。
// 名称：sqlite3_context_db_handle
// 地址：0x18404
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_context_db_handle(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x20);
}
