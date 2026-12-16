// 功能：将调用转交给 sqlite3_create_function_v2，不传入参数。
// 名称：sqlite3_create_function
// 地址：0x35198
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_create_function(void)

{
  sqlite3_create_function_v2();
  return;
}
