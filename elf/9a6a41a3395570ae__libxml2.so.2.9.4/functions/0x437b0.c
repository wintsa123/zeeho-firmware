// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037820、FUN_00036510、xmlNewDoc、xmlFreeParserCtxt、xmlDictReference，使用字符串 "1.0"，并访问全局量 LAB_000439a2，根据条件分支处理。
// 名称：FUN_000437b0
// 地址：0x437b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000437b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int *param_8)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;

  if (0x28 < param_5) {
    if (param_2 == 0) {
      return 0x59;
    }
    uVar9 = ((*(uint *)(param_2 + 0x168) ^ 0x80000) & 0xfffff) >> 0x13;
    if (0x400 < param_5) {
      uVar9 = 1;
    }
    if (uVar9 != 0) {
      return 0x59;
    }
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (param_1 == 0 || param_6 == 0 && param_7 == 0) {
    return 1;
  }
  piVar2 = (int *)FUN_00037820(param_6,param_7,0,param_2);
  if (piVar2 == (int *)0x0) {
    return 0x1b;
  }
  piVar2[1] = (int)piVar2;
  if (param_2 == 0) {
    piVar2[0x44] = 0;
    piVar2[0x1a] = 0;
    piVar2[0x45] = 0;
    piVar2[0x18] = 2;
  }
  else {
    iVar10 = *(int *)(param_2 + 0x114);
    iVar4 = *(int *)(param_2 + 0x68);
    piVar2[0x44] = *(int *)(param_2 + 0x110);
    iVar6 = *(int *)(param_2 + 0x60);
    piVar2[0x45] = iVar10;
    iVar10 = *(int *)(param_2 + 0x44);
    piVar2[0x1a] = iVar4;
    iVar4 = *(int *)(param_2 + 0x48);
    piVar2[0x18] = iVar6;
    iVar6 = *(int *)(param_2 + 0x4c);
    piVar2[0x11] = iVar10;
    iVar10 = *(int *)(param_2 + 0x50);
    piVar2[0x12] = iVar4;
    piVar2[0x13] = iVar6;
    piVar2[0x14] = iVar10;
  }
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = *piVar2;
    *piVar2 = param_3;
    if (param_4 != 0) {
      piVar2[1] = param_4;
    }
  }
  FUN_00036510(piVar2);
  iVar6 = xmlNewDoc("1.0");
  if (iVar6 == 0) {
    piVar2[0x12] = 0;
    piVar2[0x13] = 0;
    piVar2[0x14] = 0;
    xmlFreeParserCtxt(piVar2);
    return 1;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  uVar7 = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(iVar6 + 0x5c) = 0x40;
  *(undefined4 *)(iVar6 + 0x2c) = uVar5;
  *(undefined4 *)(iVar6 + 0x30) = uVar7;
  *(undefined4 *)(iVar6 + 0x50) = uVar3;
  xmlDictReference();
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar3 = xmlStrdup();
    *(undefined4 *)(iVar6 + 0x48) = uVar3;
  }
  iVar10 = xmlNewDocNode(iVar6,0,"pseudoroot");
  if (iVar10 == 0) {
    if (param_3 != 0) {
      *piVar2 = iVar4;
    }
    iVar10 = 1;
    piVar2[0x12] = 0;
    goto LAB_000439a2;
  }
  xmlAddChild(iVar6,iVar10);
  nodePush(piVar2,*(undefined4 *)(iVar6 + 0xc));
  iVar8 = piVar2[0x49];
  piVar2[2] = param_1;
  *(int *)(iVar10 + 0x20) = param_1;
  if (iVar8 == 0) {
    pcVar11 = *(char **)(piVar2[9] + 0x10);
    if (*(int *)(piVar2[9] + 0x14) - (int)pcVar11 < 0xfa) {
      FUN_00037af0(piVar2);
      goto LAB_000439e0;
    }
LAB_000438e2:
    local_2c = *pcVar11;
    local_2b = pcVar11[1];
    local_2a = pcVar11[2];
    local_29 = pcVar11[3];
    iVar10 = xmlDetectCharEncoding(&local_2c);
    if (iVar10 != 0) {
      xmlSwitchEncoding(piVar2,iVar10);
    }
    pcVar11 = *(char **)(piVar2[9] + 0x10);
  }
  else {
LAB_000439e0:
    pcVar11 = *(char **)(piVar2[9] + 0x10);
    if (3 < *(int *)(piVar2[9] + 0x14) - (int)pcVar11) goto LAB_000438e2;
  }
  if ((((*pcVar11 == '<') && (pcVar11[1] == '?')) && (pcVar11[2] == 'x')) &&
     (((pcVar11[3] == 'm' && (pcVar11[4] == 'l')) &&
      (((byte)(pcVar11[5] - 9) < 0x18 &&
       ((int)((0x800013U >> (uint)(byte)(pcVar11[5] - 9)) << 0x1f) < 0)))))) {
    xmlParseTextDecl(piVar2);
  }
  piVar2[0x2b] = 7;
  piVar2[0x3e] = param_5;
  xmlParseContent(piVar2);
  cVar1 = **(char **)(piVar2[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(piVar2[9] + 0x10))[1] != '/') goto LAB_00043a30;
    FUN_00035ac8(piVar2,0x55,0);
  }
  else if (cVar1 != '\0') {
LAB_00043a30:
    FUN_00035ac8(piVar2,0x56,0);
  }
  if (piVar2[0xd] != *(int *)(iVar6 + 0xc)) {
    FUN_00035ac8(piVar2,0x55,0);
  }
  if (piVar2[3] == 0) {
    iVar10 = piVar2[0x15];
    if (iVar10 == 0) {
      iVar10 = 1;
    }
  }
  else if (param_8 == (int *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(*(int *)(iVar6 + 0xc) + 0xc);
    *param_8 = iVar10;
    for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x18)) {
      *(undefined4 *)(iVar10 + 0x14) = 0;
    }
    iVar10 = 0;
    *(undefined4 *)(*(int *)(iVar6 + 0xc) + 0xc) = 0;
  }
  if (param_2 != 0) {
    iVar8 = piVar2[9];
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + piVar2[0x6e];
    if (iVar8 != 0) {
      *(int *)(param_2 + 0x1bc) =
           *(int *)(param_2 + 0x1bc) + *(int *)(iVar8 + 0x24) +
           (*(int *)(iVar8 + 0x10) - *(int *)(iVar8 + 0xc));
    }
  }
  if (piVar2[0x61] != 0) {
    xmlCopyError(piVar2 + 0x60,param_2 + 0x180);
  }
  if (param_3 != 0) {
    *piVar2 = iVar4;
  }
  if (param_2 != 0) {
    iVar4 = piVar2[0x13];
    iVar8 = piVar2[0x14];
    *(int *)(param_2 + 0x48) = piVar2[0x12];
    *(int *)(param_2 + 0x4c) = iVar4;
    *(int *)(param_2 + 0x50) = iVar8;
  }
  piVar2[0x12] = 0;
LAB_000439a2:
  piVar2[0x13] = 0;
  piVar2[0x14] = 0;
  xmlFreeParserCtxt(piVar2);
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x30) = 0;
  xmlFreeDoc(iVar6);
  return iVar10;
}
