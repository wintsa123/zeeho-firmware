// 功能：通过过程链接表转发对 sqlite3_last_insert_rowid 的调用。
// 名称：sqlite3_last_insert_rowid
// 地址：0x16a2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_last_insert_rowid(void)

{
  sqlite3_last_insert_rowid();
  return;
}
