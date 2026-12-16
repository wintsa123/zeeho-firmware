// 功能：实现 xmlParseElementDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00033ec8、xmlSkipBlankChars，使用字符串 "Space required after \'ELEMENT\' "，并访问全局量 LAB_0003a36c，根据条件分支处理。
// 名称：xmlParseElementDecl
// 地址：0x3a2b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseElementDecl(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  int local_1c;
  undefined4 uStack_18;

  iVar7 = param_1[9];
  local_1c = 0;
  pcVar5 = *(char **)(iVar7 + 0x10);
  if (*pcVar5 != '<') {
    return 0xffffffff;
  }
  if (pcVar5[1] != '!') {
    return 0xffffffff;
  }
  if (pcVar5[2] != 'E') {
    return 0xffffffff;
  }
  if (pcVar5[3] != 'L') {
    return 0xffffffff;
  }
  if (pcVar5[4] != 'E') {
    return 0xffffffff;
  }
  if (pcVar5[5] != 'M') {
    return 0xffffffff;
  }
  if (pcVar5[6] != 'E') {
    return 0xffffffff;
  }
  if (pcVar5[7] != 'N') {
    return 0xffffffff;
  }
  if (pcVar5[8] != 'T') {
    return 0xffffffff;
  }
  param_1[0x32] = param_1[0x32] + 9;
  *(char **)(iVar7 + 0x10) = pcVar5 + 9;
  iVar3 = *(int *)(iVar7 + 0x20) + 9;
  *(int *)(iVar7 + 0x20) = iVar3;
  piVar9 = param_1;
  uStack_18 = param_3;
  if (pcVar5[9] == '%') {
    xmlParserHandlePEReference();
    iVar3 = extraout_r2;
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar3 = xmlParserInputGrow(param_1[9],0xfa,iVar3,0,piVar9), iVar3 < 1)) {
    xmlPopInput(param_1);
  }
  uVar6 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
  if ((0x17 < uVar6) || (-1 < (int)((0x800013U >> uVar6) << 0x1f))) {
    FUN_00033ec8(param_1,0x41,"Space required after \'ELEMENT\'\n");
  }
  xmlSkipBlankChars(param_1);
  iVar3 = xmlParseName(param_1);
  if (iVar3 == 0) {
    uVar2 = 0x44;
    pcVar5 = "xmlParseElementDecl: no name for Element\n";
    goto LAB_0003a36c;
  }
  while (**(char **)(param_1[9] + 0x10) == '\0') {
    if (param_1[10] < 2) goto LAB_0003a38c;
    xmlPopInput(param_1);
  }
  uVar6 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
  if ((0x17 < uVar6) || (-1 < (int)((0x800013U >> uVar6) << 0x1f))) {
LAB_0003a38c:
    FUN_00033ec8(param_1,0x41,"Space required after the element name\n");
  }
  xmlSkipBlankChars(param_1);
  iVar4 = param_1[9];
  pcVar5 = *(char **)(iVar4 + 0x10);
  cVar1 = *pcVar5;
  if (cVar1 == 'E') {
    if ((((pcVar5[1] != 'M') || (pcVar5[2] != 'P')) || (pcVar5[3] != 'T')) || (pcVar5[4] != 'Y'))
    goto LAB_0003a4c0;
    param_1[0x32] = param_1[0x32] + 5;
    *(char **)(iVar4 + 0x10) = pcVar5 + 5;
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 5;
    if (pcVar5[5] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    if ((**(char **)(param_1[9] + 0x10) == '\0') &&
       (iVar4 = xmlParserInputGrow(param_1[9],0xfa), iVar4 < 1)) {
      xmlPopInput(param_1);
    }
    uVar2 = 1;
  }
  else if (cVar1 == 'A') {
    if ((pcVar5[1] != 'N') || (pcVar5[2] != 'Y')) {
LAB_0003a4c0:
      uVar2 = 0x36;
      pcVar5 = "xmlParseElementDecl: \'EMPTY\', \'ANY\' or \'(\' expected\n";
LAB_0003a36c:
      FUN_00033ec8(param_1,uVar2,pcVar5);
      return 0xffffffff;
    }
    param_1[0x32] = param_1[0x32] + 3;
    *(char **)(iVar4 + 0x10) = pcVar5 + 3;
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 3;
    if (pcVar5[3] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    if ((**(char **)(param_1[9] + 0x10) == '\0') &&
       (iVar4 = xmlParserInputGrow(param_1[9],0xfa), iVar4 < 1)) {
      xmlPopInput(param_1);
    }
    uVar2 = 2;
  }
  else {
    if (cVar1 != '(') {
      if (((cVar1 == '%') && (param_1[0x18] == 0)) && (param_1[10] == 1)) {
        uVar2 = 0x15;
        pcVar5 = "PEReference: forbidden within markup decl in internal subset\n";
        goto LAB_0003a36c;
      }
      goto LAB_0003a4c0;
    }
    uVar2 = xmlParseElementContentDecl(param_1,iVar3,&local_1c);
  }
  xmlSkipBlankChars(param_1);
  while ((**(char **)(param_1[9] + 0x10) == '\0' && (1 < param_1[10]))) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars();
  if (**(char **)(param_1[9] + 0x10) == '>') {
    if (iVar7 != param_1[9]) {
      FUN_00033ec8(param_1,0x5a,"Element declaration doesn\'t start and stop in the same entity\n");
    }
    xmlNextChar(param_1);
    if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
       (pcVar8 = *(code **)(*param_1 + 0x24), pcVar8 != (code *)0x0)) {
      if (local_1c != 0) {
        *(undefined4 *)(local_1c + 0x14) = 0;
      }
      (*pcVar8)(param_1[1],iVar3,uVar2);
      if (local_1c == 0) {
        return uVar2;
      }
      if (*(int *)(local_1c + 0x14) != 0) {
        return uVar2;
      }
      goto LAB_0003a47e;
    }
  }
  else {
    FUN_0003282c(param_1,0x49,0);
  }
  if (local_1c == 0) {
    return uVar2;
  }
LAB_0003a47e:
  xmlFreeDocElementContent(param_1[2],local_1c);
  return uVar2;
}
