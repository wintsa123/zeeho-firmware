// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c53c、sqlite3_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cd3c
// 地址：0x1cd3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001cd3c(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001c53c(*(int *)(param_1 + 4),*(int *)(param_1 + 4) >> 0x1f);
  if (iVar1 == 0) {
    return 7;
  }
  iVar2 = (**(code **)(param_1 + 0x18))(param_1,param_2,iVar1,param_4,param_5);
  if (iVar2 == 0) {
    *param_3 = iVar1;
    return 0;
  }
  sqlite3_free(iVar1);
  return iVar2;
}
