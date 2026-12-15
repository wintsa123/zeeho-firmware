// 功能：通过过程链接表转发对 sqlite3_busy_timeout 的调用。
// 名称：sqlite3_busy_timeout
// 地址：0x16350
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_busy_timeout(void)

{
  sqlite3_busy_timeout();
  return;
}
