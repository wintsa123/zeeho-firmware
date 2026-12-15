// 功能：实现 sqlite3_wal_autocheckpoint：处理相关业务逻辑；调用 sqlite3_wal_hook，操作全局量 LAB_00055f38_1，根据条件分支处理。
// 名称：sqlite3_wal_autocheckpoint
// 地址：0x21a84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_wal_autocheckpoint(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 1) {
    sqlite3_wal_hook(param_1,0,0,param_4,param_4);
    return 0;
  }
  sqlite3_wal_hook(param_1,&LAB_00055f38_1,param_2,param_4,param_4);
  return 0;
}
