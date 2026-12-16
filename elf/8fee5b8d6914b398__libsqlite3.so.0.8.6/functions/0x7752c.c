// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_bind_int64、sqlite3_step、sqlite3_reset，读写参数对象字段。
// 名称：FUN_0007752c
// 地址：0x7752c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007752c(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x54),1);
  sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x54),2,in_stack_00000000,in_stack_00000004);
  sqlite3_step(*(undefined4 *)(param_1 + 0x54));
  sqlite3_reset(*(undefined4 *)(param_1 + 0x54));
  return;
}
