// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009c2be、FUN_00081074、FUN_0009856e、FUN_000985a2，操作全局量 LAB_0001c546，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c508
// 地址：0x1c508
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c508(undefined4 param_1,uint param_2,code *param_3,code *param_4,undefined4 param_5,
            int param_6)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  undefined1 auStack_90 [16];
  uint local_80;

  if (param_3 == (code *)0x0) {
    param_3 = FUN_0008fabe + 1;
  }
  pcVar8 = FUN_0008fabe + 1;
  if (param_4 != (code *)0x0) {
    pcVar8 = param_4;
  }
  if (param_6 == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = 2;
  }
  pcVar1 = FUN_0009c2f6;
  if ((uVar7 & param_2) == 0) {
    pcVar1 = FUN_0009c2be;
  }
  iVar2 = (*(pcVar1 + 1))(param_1,auStack_90);
  if (iVar2 < 0) {
    if (((-1 < (int)(param_2 << 0x19)) || (piVar3 = (int *)FUN_000986b4(), *piVar3 != 2)) ||
       (iVar2 = FUN_0009c2be(param_1,auStack_90), iVar2 != 0)) {
LAB_0001c546:
      if ((param_2 & 0x20) == 0) {
        FUN_00081074(param_1);
        return 0;
      }
      return 0;
    }
  }
  else if ((local_80 & 0xf000) == 0x4000) {
    if (-1 < (int)(param_2 << 0x1f)) {
      uVar4 = (*pcVar8)(param_1,auStack_90,param_5,param_6);
      return uVar4;
    }
    if ((param_2 & 8) == 0) {
      iVar2 = (*pcVar8)(param_1,auStack_90,param_5,param_6);
      if (iVar2 == 0) goto LAB_0001c546;
      if (iVar2 == 2) {
        return 1;
      }
    }
    iVar2 = FUN_0009856e(param_1);
    if (iVar2 != 0) {
      uVar4 = 1;
      while (iVar5 = FUN_000985a2(iVar2), iVar5 != 0) {
        iVar5 = FUN_00091346(param_1,iVar5 + 0x13);
        if (iVar5 != 0) {
          iVar6 = FUN_0001c508(iVar5,param_2,param_3,pcVar8,param_5,param_6 + 1);
          if (iVar6 == 0) {
            uVar4 = 0;
          }
          FUN_0008603c(iVar5);
        }
      }
      FUN_00098558(iVar2);
      if ((param_2 & 8) == 0) {
        return uVar4;
      }
      iVar2 = (*pcVar8)(param_1,auStack_90,param_5,param_6);
      if (iVar2 != 0) {
        return uVar4;
      }
    }
    goto LAB_0001c546;
  }
  uVar4 = (*param_3)(param_1,auStack_90,param_5,param_6);
  return uVar4;
}
