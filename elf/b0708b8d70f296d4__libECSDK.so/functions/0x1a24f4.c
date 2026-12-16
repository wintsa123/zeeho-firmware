// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9198、FUN_001b1644、__aeabi_uidivmod、FUN_001a2330、strlen，使用字符串 "Shuffling %i addresses"，并访问全局量 DAT_003624dc，根据条件分支处理。
// 名称：FUN_001a24f4
// 地址：0x1a24f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a24f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char acStack_130 [268];

  if (((int)((uint)*(byte *)(param_1 + 0xa71) << 0x1a) < 0) && (param_2 != 0)) {
    iVar3 = param_2;
    iVar9 = 0;
    while( true ) {
      iVar3 = *(int *)(iVar3 + 0x1c);
      iVar8 = iVar9 + 1;
      if (iVar3 == 0) break;
      iVar9 = iVar8;
    }
    if (iVar8 != 1) {
      iVar3 = iVar8 * 4;
      FUN_001a9198(param_1,"Shuffling %i addresses",iVar8);
      piVar1 = (int *)(*DAT_003624dc)(iVar3);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *piVar1 = param_2;
      iVar4 = param_2;
      piVar5 = piVar1 + 1;
      while( true ) {
        *piVar5 = *(int *)(iVar4 + 0x1c);
        if (piVar5 + 1 == piVar1 + iVar8) break;
        iVar4 = *piVar5;
        piVar5 = piVar5 + 1;
      }
      iVar4 = (*DAT_003624dc)(iVar3);
      if (iVar4 == 0) {
        (*DAT_003624e0)(piVar1);
        return 0;
      }
      iVar3 = FUN_001b1644(param_1,iVar4,iVar3);
      if (iVar3 == 0) {
        puVar6 = (undefined4 *)(iVar4 + iVar9 * 4);
        piVar5 = piVar1 + iVar9;
        do {
          __aeabi_uidivmod(*puVar6,iVar8);
          iVar8 = iVar8 + -1;
          iVar3 = piVar1[extraout_r1];
          piVar1[extraout_r1] = *piVar5;
          piVar7 = piVar5 + -1;
          *piVar5 = iVar3;
          puVar6 = puVar6 + -1;
          piVar5 = piVar7;
        } while (piVar7 != piVar1);
        piVar5 = piVar1;
        do {
          iVar3 = *piVar5;
          piVar5 = piVar5 + 1;
          *(int *)(iVar3 + 0x1c) = *piVar5;
        } while (piVar1 + iVar9 != piVar5);
        *(undefined4 *)(piVar1[iVar9] + 0x1c) = 0;
        param_2 = *piVar1;
      }
      (*DAT_003624e0)(iVar4);
      (*DAT_003624e0)(piVar1);
    }
  }
  piVar1 = (int *)(*DAT_003624ec)(1,0xc);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  FUN_001a2330(param_3,param_4,acStack_130);
  sVar2 = strlen(acStack_130);
  piVar1[2] = 1;
  *piVar1 = param_2;
  time(piVar1 + 1);
  if (piVar1[1] == 0) {
    piVar1[1] = 1;
  }
  iVar3 = FUN_001af724(*(undefined4 *)(param_1 + 0x70),acStack_130,sVar2 + 1,piVar1);
  if (iVar3 == 0) {
    (*DAT_003624e0)(piVar1);
    return 0;
  }
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  return iVar3;
}
