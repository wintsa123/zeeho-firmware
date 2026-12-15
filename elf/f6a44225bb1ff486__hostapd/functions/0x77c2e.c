// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00077b96、FUN_00077566、FUN_00033dca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00077c2e
// 地址：0x77c2e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00077c2e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = 0;
  if (param_1 != 0) {
    uVar2 = param_2;
    uVar3 = param_3;
    iVar1 = FUN_00033cfc(*(int *)(param_1 + 4) + 10);
    if (iVar1 != 0) {
      FUN_00077b96(iVar1,param_2,1,param_3,*(undefined4 *)(param_1 + 4),uVar2,uVar3);
      FUN_00077566(iVar1,param_1);
    }
    FUN_00033dca(param_1);
  }
  return iVar1;
}
