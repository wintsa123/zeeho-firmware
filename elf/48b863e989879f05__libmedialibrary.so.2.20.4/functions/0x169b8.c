// 功能：通过过程链接表转发对 sqlite3_free_table 的调用。
// 名称：sqlite3_free_table
// 地址：0x169b8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void sqlite3_free_table(void)

{
  sqlite3_free_table();
  return;
}
