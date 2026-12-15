// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033476、FUN_0003cd9c、s、FUN_0001b5d0、FUN_0001792c，使用字符串 "mDNSCoreRestartQueries: ERROR m->CurrentQuest…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b6f0
// 地址：0x1b6f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001b6f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 700);
  if (iVar3 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar3 + 0x270));
    FUN_0003cd9c(0,"mDNSCoreRestartQueries: ERROR m->CurrentQuestion already set: %##s (%s)",
                 iVar3 + 0x170,uVar1);
  }
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
  while (puVar2 = *(undefined4 **)(param_1 + 700), puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 700) = *puVar2;
    if (((*(short *)((int)puVar2 + 0x16e) != 0) && (0 < (int)puVar2[4])) && (puVar2[0xf] == 0)) {
      FUN_0001b5d0(param_1,puVar2,1,0,param_4);
    }
  }
  for (piVar4 = *(int **)(param_1 + 0x2b4); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    FUN_0001792c(param_1,piVar4);
  }
  return;
}
