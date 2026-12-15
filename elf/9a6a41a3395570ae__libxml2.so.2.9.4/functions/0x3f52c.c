// 功能：实现 xmlParseElementDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \'ELEMENT\' "，并访问全局量 LAB_0003f66a，根据条件分支处理。
// 名称：xmlParseElementDecl
// 地址：0x3f52c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseElementDecl(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int local_1c [2];

  iVar7 = param_1[9];
  local_1c[0] = 0;
  pcVar4 = *(char **)(iVar7 + 0x10);
  if (((((*pcVar4 != '<') || (pcVar4[1] != '!')) || (pcVar4[2] != 'E')) ||
      (((pcVar4[3] != 'L' || (pcVar4[4] != 'E')) ||
       ((pcVar4[5] != 'M' || ((pcVar4[6] != 'E' || (pcVar4[7] != 'N')))))))) || (pcVar4[8] != 'T'))
  {
    return 0xffffffff;
  }
  iVar2 = *(int *)(iVar7 + 0x20);
  param_1[0x32] = param_1[0x32] + 9;
  *(char **)(iVar7 + 0x10) = pcVar4 + 9;
  *(int *)(iVar7 + 0x20) = iVar2 + 9;
  cVar3 = pcVar4[9];
  iVar2 = iVar7;
  if (cVar3 == '%') {
    xmlParserHandlePEReference(param_1);
    cVar3 = **(char **)(param_1[9] + 0x10);
    iVar2 = param_1[9];
  }
  if (cVar3 == '\0') {
    iVar2 = xmlParserInputGrow(iVar2,0xfa);
    if (iVar2 < 1) {
      xmlPopInput(param_1);
    }
    cVar3 = **(char **)(param_1[9] + 0x10);
  }
  if ((0x17 < (byte)(cVar3 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f))) {
    FUN_00036bac(param_1,0x41,"Space required after \'ELEMENT\'\n");
    return 0xffffffff;
  }
  xmlSkipBlankChars();
  iVar2 = xmlParseName(param_1);
  if (iVar2 == 0) {
    FUN_00036bac(param_1,0x44,"xmlParseElementDecl: no name for Element\n");
    return 0xffffffff;
  }
  while (**(char **)(param_1[9] + 0x10) == '\0') {
    if (param_1[10] < 2) goto LAB_0003f66a;
    xmlPopInput(param_1);
  }
  uVar5 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
  if ((0x17 < uVar5) || (-1 < (int)((0x800013U >> uVar5) << 0x1f))) {
LAB_0003f66a:
    FUN_00036bac(param_1,0x41,"Space required after the element name\n");
  }
  xmlSkipBlankChars(param_1);
  iVar1 = param_1[9];
  pcVar4 = *(char **)(iVar1 + 0x10);
  cVar3 = *pcVar4;
  if (cVar3 == 'E') {
    if ((((pcVar4[1] != 'M') || (pcVar4[2] != 'P')) || (pcVar4[3] != 'T')) || (pcVar4[4] != 'Y'))
    goto LAB_0003f73a;
    iVar6 = *(int *)(iVar1 + 0x20);
    param_1[0x32] = param_1[0x32] + 5;
    *(char **)(iVar1 + 0x10) = pcVar4 + 5;
    *(int *)(iVar1 + 0x20) = iVar6 + 5;
    cVar3 = pcVar4[5];
    if (cVar3 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar1 = param_1[9];
      cVar3 = **(char **)(iVar1 + 0x10);
    }
    if ((cVar3 == '\0') && (iVar1 = xmlParserInputGrow(iVar1,0xfa), iVar1 < 1)) {
      uVar9 = 1;
      xmlPopInput(param_1);
    }
    else {
      uVar9 = 1;
    }
  }
  else if (cVar3 == 'A') {
    if ((pcVar4[1] != 'N') || (pcVar4[2] != 'Y')) {
LAB_0003f73a:
      FUN_00036bac(param_1,0x36,"xmlParseElementDecl: \'EMPTY\', \'ANY\' or \'(\' expected\n");
      return 0xffffffff;
    }
    iVar6 = *(int *)(iVar1 + 0x20);
    param_1[0x32] = param_1[0x32] + 3;
    *(char **)(iVar1 + 0x10) = pcVar4 + 3;
    *(int *)(iVar1 + 0x20) = iVar6 + 3;
    cVar3 = pcVar4[3];
    if (cVar3 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar1 = param_1[9];
      cVar3 = **(char **)(iVar1 + 0x10);
    }
    if ((cVar3 == '\0') && (iVar1 = xmlParserInputGrow(iVar1,0xfa), iVar1 < 1)) {
      uVar9 = 2;
      xmlPopInput(param_1);
    }
    else {
      uVar9 = 2;
    }
  }
  else {
    if (cVar3 != '(') {
      if (((cVar3 == '%') && (param_1[0x18] == 0)) && (param_1[10] == 1)) {
        FUN_00036bac(param_1,0x15,"PEReference: forbidden within markup decl in internal subset\n");
        return 0xffffffff;
      }
      goto LAB_0003f73a;
    }
    uVar9 = xmlParseElementContentDecl(param_1,iVar2,local_1c);
  }
  xmlSkipBlankChars(param_1);
  cVar3 = **(char **)(param_1[9] + 0x10);
  while ((cVar3 == '\0' && (1 < param_1[10]))) {
    xmlPopInput(param_1);
    cVar3 = **(char **)(param_1[9] + 0x10);
  }
  xmlSkipBlankChars(param_1);
  if (**(char **)(param_1[9] + 0x10) == '>') {
    if (iVar7 != param_1[9]) {
      FUN_00036bac(param_1,0x5a,"Element declaration doesn\'t start and stop in the same entity\n");
    }
    xmlNextChar(param_1);
    if (((*param_1 == 0) || (param_1[0x35] != 0)) ||
       (pcVar8 = *(code **)(*param_1 + 0x24), pcVar8 == (code *)0x0)) {
      if (local_1c[0] == 0) {
        return uVar9;
      }
    }
    else {
      if (local_1c[0] != 0) {
        *(undefined4 *)(local_1c[0] + 0x14) = 0;
      }
      (*pcVar8)(param_1[1],iVar2,uVar9);
      if (local_1c[0] == 0) {
        return uVar9;
      }
      if (*(int *)(local_1c[0] + 0x14) != 0) {
        return uVar9;
      }
    }
  }
  else {
    FUN_00035ac8(param_1,0x49,0);
    if (local_1c[0] == 0) {
      return uVar9;
    }
  }
  xmlFreeDocElementContent(param_1[2]);
  return uVar9;
}
