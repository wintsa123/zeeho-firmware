// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_0001878c、FUN_000324dc、FUN_0003debc、FUN_00015ad8，使用字符串 "mDNS_StopQueryWithRemoves"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001b80c
// 地址：0x1b80c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001b80c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *piVar4;
  int iVar5;

  FUN_00033258(param_1,"mDNS_StopQueryWithRemoves",param_3,param_4,param_4);
  for (piVar4 = *(int **)(param_1 + 0x2b8); (piVar4 != (int *)0x0 && (piVar4 != (int *)param_2));
      piVar4 = (int *)*piVar4) {
  }
  iVar1 = FUN_0001878c(param_1,param_2);
  if ((iVar1 == 0) && (piVar4 == (int *)0x0)) {
    iVar5 = param_2 + 0x170;
    uVar2 = FUN_000324dc(iVar5);
    FUN_0003debc(uVar2,499);
    iVar3 = FUN_00015ad8(param_1,extraout_r1,*(undefined4 *)(param_2 + 4),iVar5);
    if (DAT_0007ad18 != 0) {
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"Generating terminal removes for %##s (%s)",iVar5,uVar2);
    }
    if (iVar3 != 0) {
      for (piVar4 = *(int **)(iVar3 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (*(char *)(piVar4 + 1) != -0x10) {
          iVar3 = FUN_00033604(piVar4 + 1,param_2);
          if ((iVar3 != 0) && (*(code **)(param_2 + 0x2a0) != (code *)0x0)) {
            (**(code **)(param_2 + 0x2a0))(param_1,param_2,piVar4 + 1,0);
          }
        }
      }
    }
  }
  FUN_0003330c(param_1,"mDNS_StopQueryWithRemoves");
  return iVar1;
}
