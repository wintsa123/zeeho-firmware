// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_context_db_handle、sqlite3_last_insert_rowid、sqlite3_result_int64。
// 名称：FUN_00027a78
// 地址：0x27a78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027a78(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;

  sqlite3_context_db_handle();
  uVar2 = sqlite3_last_insert_rowid();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  sqlite3_result_int64(param_1,uVar1,(int)uVar2,uVar1);
  return;
}
