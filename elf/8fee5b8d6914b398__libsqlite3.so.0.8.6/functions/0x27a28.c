// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_context_db_handle、sqlite3_total_changes、sqlite3_result_int。
// 名称：FUN_00027a28
// 地址：0x27a28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027a28(undefined4 param_1)

{
  undefined4 uVar1;

  sqlite3_context_db_handle();
  uVar1 = sqlite3_total_changes();
  sqlite3_result_int(param_1,uVar1);
  return;
}
