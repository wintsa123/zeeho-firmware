// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：sqlite3_db_mutex
// 地址：0x196e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_db_mutex(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
