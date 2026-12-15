// 功能：实现 sqlite3_busy_timeout：执行同步、等待或加解锁操作；调用 sqlite3_busy_handler，操作全局量 LAB_000196fc_1，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_busy_timeout
// 地址：0x21a58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_busy_timeout(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 1) {
    sqlite3_busy_handler(param_1,0,0,param_4,param_4);
    return 0;
  }
  sqlite3_busy_handler(param_1,&LAB_000196fc_1,param_1,param_4,param_4);
  *(int *)(param_1 + 0x1ac) = param_2;
  return 0;
}
