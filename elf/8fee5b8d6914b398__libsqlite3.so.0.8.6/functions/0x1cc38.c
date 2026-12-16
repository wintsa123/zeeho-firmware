// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cbc0、sqlite3_free，返回处理结果。
// 名称：FUN_0001cc38
// 地址：0x1cc38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cc38(undefined4 param_1)

{
  FUN_0001cbc0();
  sqlite3_free(param_1);
  return 0;
}
