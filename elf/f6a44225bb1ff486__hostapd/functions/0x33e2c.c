// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00033e14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033e2c
// 地址：0x33e2c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00033e2c(int param_1)

{
  int iVar1;

  iVar1 = FUN_00033cfc(*(undefined4 *)(param_1 + 4));
  if ((iVar1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    FUN_00033e14(iVar1,*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  }
  return iVar1;
}
