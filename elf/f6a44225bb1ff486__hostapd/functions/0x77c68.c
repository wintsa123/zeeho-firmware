// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00077b06、FUN_00077566、FUN_00077c2e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077c68
// 地址：0x77c68
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077c68(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = 100;
  }
  else {
    iVar1 = *(int *)(param_2 + 4) + 100;
  }
  iVar1 = FUN_00033cfc(iVar1);
  if (iVar1 == 0) {
    return;
  }
  FUN_00077b06(iVar1,param_1);
  if (param_2 != 0) {
    FUN_00077566(iVar1,param_2);
  }
  FUN_00077c2e(iVar1,0,0x10);
  return;
}
