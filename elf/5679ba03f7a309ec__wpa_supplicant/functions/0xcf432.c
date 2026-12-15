// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043f84、FUN_0001eb52、FUN_00043f9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cf432
// 地址：0xcf432
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf432(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = FUN_00043f84(*(undefined4 *)(param_1 + 0x1b0));
  if (-1 < iVar1) {
    for (piVar3 = *(int **)(param_1 + 0x178); piVar3 != (int *)(param_1 + 0x178);
        piVar3 = (int *)*piVar3) {
      iVar1 = FUN_0001eb52(piVar3,0);
      if ((iVar1 != 0) && (iVar2 = FUN_0001eb52(piVar3,0x30), iVar2 != 0)) {
        FUN_00043f9a(*(undefined4 *)(param_1 + 0x1b0),piVar3 + 8,iVar1,iVar2,param_4);
      }
    }
  }
  return;
}
