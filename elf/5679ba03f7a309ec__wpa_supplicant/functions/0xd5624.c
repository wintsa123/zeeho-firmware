// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cbd4c、FUN_00020a34、networks，使用字符串 "No enabled networks (%d disabled networks)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d5624
// 地址：0xd5624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d5624(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 + 0xac4) == 0) {
    iVar2 = 0;
    iVar3 = 0;
    for (piVar4 = (int *)**(int **)(param_1 + 0xcc); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4)
    {
      iVar1 = FUN_000cbd4c(param_1,piVar4);
      if (iVar1 == 0) {
        iVar2 = iVar2 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
    iVar1 = *(int *)(param_1 + 0xcc);
    if (((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(iVar1 + 0x17c) != 0)) &&
       (*(int *)(iVar1 + 600) != 0)) {
      return iVar2 + 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    if (iVar3 != 0) {
      FUN_00020a34(param_1,2,"No enabled networks (%d disabled networks)",iVar3,param_4);
      return 0;
    }
  }
  return 0;
}
