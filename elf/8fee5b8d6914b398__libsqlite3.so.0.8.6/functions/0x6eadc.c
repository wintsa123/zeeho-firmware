// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00034864、FUN_00031f9c、sqlite3_mutex_enter、FUN_0001f49c、FUN_0006e69c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006eadc
// 地址：0x6eadc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006eadc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 *param_6,undefined4 param_7)

{
  int iVar1;

  *param_6 = 0;
  iVar1 = FUN_00034864();
  if (iVar1 == 0 || param_2 == 0) {
    iVar1 = FUN_00031f9c(0x1be25);
    return iVar1;
  }
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  FUN_0001f49c(param_1);
  iVar1 = FUN_0006e69c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 == 0x11) {
    sqlite3_finalize(*param_6);
    iVar1 = FUN_0006e69c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_0001f4d0(param_1);
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return iVar1;
}
