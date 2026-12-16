// 功能：实现 sqlite3_soft_heap_limit：处理相关业务逻辑；调用 sqlite3_soft_heap_limit64。
// 名称：sqlite3_soft_heap_limit
// 地址：0x3e758
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_soft_heap_limit(uint param_1)

{
  param_1 = param_1 & ~((int)param_1 >> 0x1f);
  sqlite3_soft_heap_limit64(param_1,(int)param_1 >> 0x1f);
  return;
}
