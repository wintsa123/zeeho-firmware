// 功能：通过过程链接表转发对 sqlite3_errcode 的调用。
// 名称：sqlite3_errcode
// 地址：0x16634
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_errcode(void)

{
  sqlite3_errcode();
  return;
}
