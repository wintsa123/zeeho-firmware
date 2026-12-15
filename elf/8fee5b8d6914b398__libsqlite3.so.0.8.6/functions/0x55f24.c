// 功能：将调用转交给 sqlite3_wal_checkpoint_v2。
// 名称：sqlite3_wal_checkpoint
// 地址：0x55f24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_wal_checkpoint(undefined4 param_1,undefined4 param_2)

{
  sqlite3_wal_checkpoint_v2(param_1,param_2,0,0,0);
  return;
}
