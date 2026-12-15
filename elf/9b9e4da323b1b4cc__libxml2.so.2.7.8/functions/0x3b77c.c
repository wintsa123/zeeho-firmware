// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034440、FUN_0003282c、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "unparseable"，并访问全局量 LAB_0003b908，根据条件分支处理。
// 名称：FUN_0003b77c
// 地址：0x3b77c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0003b77c(int *param_1,uint param_2,undefined4 param_3,uint param_4,int param_5,int param_6)

{
  char cVar1;
  char cVar2;
  char *pcVar4;
  char *pcVar3;
  int iVar5;
  int extraout_r2;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint local_24;

  piVar10 = param_1;
  uVar11 = param_2;
  uVar12 = param_3;
  local_24 = param_4;
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00034440();
  }
  iVar5 = param_1[9];
  pcVar6 = *(char **)(iVar5 + 0x10);
  if ((*pcVar6 != '<') || (pcVar6[1] != '/')) {
    FUN_0003282c(param_1,0x4a,0);
    return;
  }
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar5 + 0x10) = pcVar6 + 2;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 2;
  if (pcVar6[2] == '%') {
    xmlParserHandlePEReference(param_1);
    iVar5 = extraout_r2;
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar5 = xmlParserInputGrow(param_1[9],0xfa,iVar5,0,piVar10,uVar11,uVar12), iVar5 < 1)) {
    xmlPopInput(param_1);
  }
  if ((param_6 < 1) ||
     (iVar5 = xmlStrncmp(*(undefined4 *)(param_1[9] + 0x10),param_1[0x2e],param_6), iVar5 != 0)) {
    pcVar6 = (char *)param_1[0x2e];
    if (param_2 == 0) {
      pcVar9 = (char *)FUN_0003683c(param_1,pcVar6);
    }
    else {
      if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)
         ) {
        FUN_00034440(param_1);
      }
      pcVar9 = (char *)(param_2 - 1);
      pcVar4 = *(char **)(param_1[9] + 0x10);
      do {
        pcVar3 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar9 = pcVar9 + 1;
        if (cVar2 == '\0') goto LAB_0003b908;
        pcVar4 = pcVar3;
      } while (cVar2 == *pcVar9);
      if ((*pcVar9 == '\0') && (cVar2 == ':')) {
        pcVar9 = pcVar6 + -1;
        do {
          pcVar4 = pcVar3;
          cVar2 = *pcVar4;
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
          if (cVar2 == '\0') {
            cVar2 = '\0';
            if (cVar1 == '\0') goto LAB_0003b930;
            goto LAB_0003b908;
          }
          pcVar3 = pcVar4 + 1;
        } while (cVar2 == cVar1);
        if (cVar1 == '\0') {
          if (cVar2 != '>') {
LAB_0003b930:
            if ((0x17 < (byte)(cVar2 - 9)) ||
               (-1 < (int)((0x800013U >> (uint)(byte)(cVar2 - 9)) << 0x1f))) goto LAB_0003b908;
          }
          *(char **)(param_1[9] + 0x10) = pcVar4;
          goto LAB_0003b852;
        }
      }
LAB_0003b908:
      pcVar9 = (char *)FUN_0003abe8(param_1,&local_24);
      if ((pcVar9 == pcVar6) && (pcVar9 = pcVar6, param_2 == local_24)) {
        pcVar9 = (char *)0x1;
      }
    }
  }
  else {
    iVar5 = param_1[9];
    iVar7 = *(int *)(iVar5 + 0x10);
    if (*(char *)(iVar7 + param_6) == '>') {
      *(int *)(iVar5 + 0x10) = param_6 + 1 + iVar7;
      goto LAB_0003b820;
    }
    *(int *)(iVar5 + 0x10) = iVar7 + param_6;
LAB_0003b852:
    pcVar9 = (char *)0x1;
  }
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00034440(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar5 = param_1[9];
  pcVar6 = *(char **)(iVar5 + 0x10);
  if (*pcVar6 == '>') {
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
    *(char **)(iVar5 + 0x10) = pcVar6 + 1;
    param_1[0x32] = param_1[0x32] + 1;
    if (pcVar6[1] == '\0') {
      xmlParserInputGrow(iVar5,0xfa);
    }
  }
  else {
    FUN_0003282c(param_1,0x49,0);
  }
  if (pcVar9 != (char *)0x1) {
    if (pcVar9 == (char *)0x0) {
      pcVar9 = "unparseable";
    }
    if ((param_4 == 0) && (param_1[0xd] != 0)) {
      param_4 = (uint)*(ushort *)(param_1[0xd] + 0x38);
    }
    FUN_00033774(param_1,0x4c,"Opening and ending tag mismatch: %s line %d and %s\n",param_1[0x2e],
                 param_4,pcVar9);
  }
LAB_0003b820:
  if (((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x78), pcVar8 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar8)(param_1[1],param_1[0x2e],param_2,param_3);
  }
  FUN_000325b4(param_1);
  if (param_5 != 0) {
    FUN_00033148(param_1,param_5);
  }
  return;
}
