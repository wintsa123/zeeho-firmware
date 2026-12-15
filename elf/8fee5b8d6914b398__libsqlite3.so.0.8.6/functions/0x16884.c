// 功能：通过过程链接表转发对 sqlite3_value_free 的调用。
// 名称：sqlite3_value_free
// 地址：0x16884
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_value_free(void)

{
  sqlite3_value_free();
  return;
}
