// 功能：通过过程链接表转发对 sqlite3_close 的调用。
// 名称：sqlite3_close
// 地址：0x16728
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_close(void)

{
  sqlite3_close();
  return;
}
