// 功能：将调用转交给 FUN_00034a90，不传入参数。
// 名称：sqlite3_bind_blob
// 地址：0x34b80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_bind_blob(void)

{
  FUN_00034a90();
  return;
}
