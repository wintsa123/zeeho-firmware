// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005ae40、FUN_0005aecc、FUN_0005b130、xmlNextChar、xmlStrEqual，使用字符串 "htmlParseEndTag: \'</\' not found "，并访问全局量 LAB_0005b266，根据条件分支处理。
// 名称：FUN_0005b1a8
// 地址：0x5b1a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b1a8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 *puVar9;
  bool bVar10;

  iVar5 = param_1[9];
  pcVar6 = *(char **)(iVar5 + 0x10);
  if ((*pcVar6 != '<') || (pcVar6[1] != '/')) {
    FUN_0005ae40(param_1,0x4a,"htmlParseEndTag: \'</\' not found\n",0,0);
    return 0;
  }
  iVar3 = *(int *)(iVar5 + 0x20);
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar5 + 0x10) = pcVar6 + 2;
  *(int *)(iVar5 + 0x20) = iVar3 + 2;
  iVar5 = FUN_0005aecc();
  if (iVar5 == 0) {
    return 0;
  }
  FUN_0005b130(param_1);
  uVar7 = (uint)**(byte **)(param_1[9] + 0x10);
  if ((1 < uVar7 - 9 && (uVar7 < 0x20 && uVar7 != 0xd)) || (uVar7 != 0x3e)) {
    FUN_0005ae40(param_1,0x49,"End tag : expected \'>\'\n",0,0);
    if (param_1[0x48] == 0) goto LAB_0005b266;
    if (**(char **)(param_1[9] + 0x10) != '>' && **(char **)(param_1[9] + 0x10) != '\0') {
      do {
        xmlNextChar(param_1);
      } while (**(char **)(param_1[9] + 0x10) != '\0' && **(char **)(param_1[9] + 0x10) != '>');
    }
  }
  xmlNextChar(param_1);
LAB_0005b266:
  if ((0 < param_1[0x3e]) &&
     (((iVar3 = xmlStrEqual(iVar5,"html"), iVar3 != 0 ||
       (iVar3 = xmlStrEqual(iVar5,&DAT_000c95c4), iVar3 != 0)) ||
      (iVar3 = xmlStrEqual(iVar5,&DAT_000c724c), iVar3 != 0)))) {
    param_1[0x3e] = param_1[0x3e] + -1;
    return 0;
  }
  iVar3 = param_1[0x2f] + -1;
  if (-1 < iVar3) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + -1;
      iVar1 = xmlStrEqual(iVar5,*(undefined4 *)(param_1[0x31] + iVar1));
      if (iVar1 != 0) {
        iVar1 = FUN_0005ae04(iVar5);
        iVar3 = param_1[0x2f] + -1;
        if (-1 < param_1[0x2f] + -1) goto LAB_0005b2bc;
        goto LAB_0005b35c;
      }
    } while (iVar3 != -1);
  }
  FUN_0005ae40(param_1,0x4c,"Unexpected end tag : %s\n",iVar5,0);
  return 0;
LAB_0005b2e4:
  while (iVar3 = xmlStrEqual(iVar5,param_1[0x2e]), iVar3 == 0) {
    iVar1 = param_1[0x2e];
    puVar4 = &DAT_000cbc58;
    iVar3 = 0;
    puVar9 = &DAT_000f2824;
    while( true ) {
      iVar2 = xmlStrcasecmp(iVar1,puVar4);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == 0x5c) goto LAB_0005b326;
      puVar4 = (undefined *)*puVar9;
      puVar9 = puVar9 + 9;
    }
    if ((&DAT_000f2805)[iVar3 * 0x24] == '\x03') {
      FUN_0005ae40(param_1,0x4c,"Opening and ending tag mismatch: %s and %s\n",iVar5,param_1[0x2e]);
    }
LAB_0005b326:
    if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x3c), pcVar8 != (code *)0x0)) {
      (*pcVar8)(param_1[1],param_1[0x2e]);
    }
    iVar3 = param_1[0x2f];
    if (0 < iVar3) {
      iVar1 = iVar3 + -1;
      param_1[0x2f] = iVar1;
      if (iVar1 == 0) {
        iVar2 = param_1[0x31];
        iVar3 = 0;
      }
      else {
        iVar2 = param_1[0x31];
        iVar3 = *(int *)(iVar2 + (iVar3 + 0x3ffffffe) * 4);
      }
      param_1[0x2e] = iVar3;
      *(undefined4 *)(iVar2 + iVar1 * 4) = 0;
    }
  }
  goto LAB_0005b35c;
  while( true ) {
    iVar2 = FUN_0005ae04(*(undefined4 *)(param_1[0x31] + iVar3 * 4));
    if ((iVar1 < iVar2) || (bVar10 = iVar3 == 0, iVar3 = iVar3 + -1, bVar10)) break;
LAB_0005b2bc:
    iVar2 = xmlStrEqual(iVar5,*(undefined4 *)(param_1[0x31] + iVar3 * 4));
    if (iVar2 != 0) goto LAB_0005b2e4;
  }
LAB_0005b35c:
  iVar3 = xmlStrEqual(iVar5,param_1[0x2e]);
  if (iVar3 == 0) {
    if (param_1[0x2e] == 0) {
      return 0;
    }
    iVar3 = xmlStrEqual(param_1[0x2e],iVar5);
    if (iVar3 == 0) {
      FUN_0005ae40(param_1,0x4c,"Opening and ending tag mismatch: %s and %s\n",iVar5,param_1[0x2e]);
    }
  }
  if ((param_1[0x2e] == 0) || (iVar3 = xmlStrEqual(param_1[0x2e],iVar5), iVar3 == 0)) {
    return 0;
  }
  if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x3c), pcVar8 != (code *)0x0)) {
    (*pcVar8)(param_1[1],iVar5);
  }
  if (0 < param_1[0x71]) {
    iVar5 = param_1[0x71] + -1;
    param_1[0x71] = iVar5;
    if (iVar5 == 0) {
      param_1[0x70] = 0;
    }
    else {
      param_1[0x70] = iVar5 * 0x14 + -0x14 + param_1[0x73];
    }
  }
  iVar5 = param_1[0x2f];
  if (0 < iVar5) {
    iVar3 = iVar5 + -1;
    param_1[0x2f] = iVar3;
    if (iVar3 == 0) {
      iVar1 = param_1[0x31];
      iVar5 = 0;
    }
    else {
      iVar1 = param_1[0x31];
      iVar5 = *(int *)(iVar1 + (iVar5 + 0x3ffffffe) * 4);
    }
    param_1[0x2e] = iVar5;
    *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
  }
  return 1;
}
