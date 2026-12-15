// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2be、FUN_000986b4、FUN_000974ac、FUN_0009ea0c、FUN_0009ed0e，使用字符串 "can\'t stat \'%s\'"，并访问全局量 LAB_0001c386，根据条件分支处理。
// 名称：FUN_0001c364
// 地址：0x1c364
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c364(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_80 [16];
  uint local_70;

  iVar1 = FUN_0009c2be(param_1,auStack_80);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 2) {
      pcVar3 = "can\'t stat \'%s\'";
      goto LAB_0001c386;
    }
    if ((int)(param_2 << 0x1c) < 0) {
      return 0;
    }
  }
  else if ((local_70 & 0xf000) == 0x4000) {
    if (-1 < (int)(param_2 << 0x1d)) {
      FUN_000974ac("\'%s\' is a directory",param_1);
      return 0xffffffff;
    }
    if (((((param_2 & 8) == 0) && (iVar1 = FUN_0009ea0c(param_1,2), iVar1 < 0)) &&
        (iVar1 = FUN_0009ed0e(0), iVar1 != 0)) || ((int)(param_2 << 0x1b) < 0)) {
      FUN_0009c91e(&DAT_000d9000,"%s: descend into directory \'%s\'? ",DAT_000d9a58,param_1);
      iVar1 = FUN_000259d8();
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0009856e(param_1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar6 = 0;
    while (iVar4 = FUN_000985a2(iVar1), iVar4 != 0) {
      iVar4 = FUN_00091346(param_1,iVar4 + 0x13);
      if (iVar4 != 0) {
        iVar5 = FUN_0001c364(iVar4,param_2);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        FUN_0008603c(iVar4);
      }
    }
    iVar1 = FUN_00098558(iVar1);
    if (iVar1 < 0) {
      pcVar3 = "can\'t close \'%s\'";
      goto LAB_0001c386;
    }
    if ((int)(param_2 << 0x1b) < 0) {
      FUN_0009c91e(&DAT_000d9000,"%s: remove directory \'%s\'? ",DAT_000d9a58,param_1);
      iVar1 = FUN_000259d8();
      if (iVar1 == 0) {
        return uVar6;
      }
    }
    iVar1 = FUN_0009eebe(param_1);
    if (-1 < iVar1) {
      if ((int)(param_2 << 0x13) < 0) {
        FUN_0008a950("removed directory: \'%s\'\n",param_1);
        return uVar6;
      }
      return uVar6;
    }
  }
  else {
    if ((((((param_2 & 8) == 0) && (iVar1 = FUN_0009ea0c(param_1,2), iVar1 < 0)) &&
         ((local_70 & 0xf000) != 0xa000)) && (iVar1 = FUN_0009ed0e(0), iVar1 != 0)) ||
       ((int)(param_2 << 0x1b) < 0)) {
      FUN_0009c91e(&DAT_000d9000,"%s: remove \'%s\'? ",DAT_000d9a58,param_1);
      iVar1 = FUN_000259d8();
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0009f054(param_1);
    if (-1 < iVar1) {
      if ((int)(param_2 << 0x13) < 0) {
        FUN_0008a950("removed \'%s\'\n",param_1);
        return 0;
      }
      return 0;
    }
  }
  pcVar3 = "can\'t remove \'%s\'";
LAB_0001c386:
  FUN_000977ac(pcVar3,param_1);
  return 0xffffffff;
}
