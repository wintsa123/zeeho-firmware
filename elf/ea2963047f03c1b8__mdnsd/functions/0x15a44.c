// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000324dc、FUN_0003debc、FUN_000158cc、FUN_00034170、FUN_0003cd9c，使用字符串 "RemoveAuthRecord: ERROR!! AuthGroup not found…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00015a44
// 地址：0x15a44
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00015a44(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_3 + 4;
  uVar1 = FUN_000324dc(*(undefined4 *)(param_3 + 0x20));
  FUN_0003debc(uVar1,499);
  iVar2 = FUN_000158cc(param_2,extraout_r1,iVar5);
  if (iVar2 == 0) {
    uVar1 = FUN_00034170(iVar5,*(int *)(param_3 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"RemoveAuthRecord: ERROR!! AuthGroup not found for %s",uVar1);
  }
  else {
    piVar4 = (int *)(iVar2 + 8);
    while (piVar3 = (int *)*piVar4, piVar3 != (int *)0x0) {
      if (piVar3 == (int *)param_3) {
        if (DAT_0007ad18 != 0) {
          uVar1 = FUN_00034170(iVar5,*(int *)(param_3 + 0x24) + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"RemoveAuthRecord: removing auth record %s from table",uVar1);
        }
        *piVar4 = *(int *)*piVar4;
      }
      else {
        piVar4 = piVar3;
      }
    }
    *(int **)(iVar2 + 0xc) = piVar4;
  }
  return iVar2;
}
