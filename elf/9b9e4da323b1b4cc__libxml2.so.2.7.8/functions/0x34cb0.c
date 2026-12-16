// 功能：实现 xmlParseTextDecl：解析输入并执行相应处理流程；调用 FUN_0003282c、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00033ec8，使用字符串 "Space needed after \'<?xml\' "，并访问全局量 LAB_00034e18，根据条件分支处理。
// 名称：xmlParseTextDecl
// 地址：0x34cb0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseTextDecl(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 0x24);
  pcVar3 = *(char **)(iVar2 + 0x10);
  if (((((*pcVar3 != '<') || (pcVar3[1] != '?')) || (pcVar3[2] != 'x')) ||
      ((pcVar3[3] != 'm' || (pcVar3[4] != 'l')))) ||
     ((0x17 < (byte)(pcVar3[5] - 9) ||
      (-1 < (int)((0x800013U >> (uint)(byte)(pcVar3[5] - 9)) << 0x1f))))) {
    FUN_0003282c(param_1,0x38,0);
    return;
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 5;
  *(char **)(iVar2 + 0x10) = pcVar3 + 5;
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 5;
  if (pcVar3[5] == '%') {
    xmlParserHandlePEReference();
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar2 < 1)) {
    xmlPopInput(param_1);
  }
  uVar4 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
  if ((0x17 < uVar4) || (-1 < (int)((0x800013U >> uVar4) << 0x1f))) {
    FUN_00033ec8(param_1,0x41,"Space needed after \'<?xml\'\n");
  }
  xmlSkipBlankChars(param_1);
  iVar2 = xmlParseVersionInfo(param_1);
  if (iVar2 == 0) {
    iVar2 = xmlCharStrdup("1.0");
  }
  else {
    uVar4 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
    if ((0x17 < uVar4) || (-1 < (int)((0x800013U >> uVar4) << 0x1f))) {
      FUN_00033ec8(param_1,0x41,"Space needed here\n");
    }
  }
  *(int *)(*(int *)(param_1 + 0x24) + 0x30) = iVar2;
  iVar2 = xmlParseEncodingDecl(param_1);
  if (*(int *)(param_1 + 0x54) == 0x20) {
    return;
  }
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x54) == 0)) {
    FUN_00033ec8(param_1,0x65,"Missing encoding in text declaration\n");
  }
  xmlSkipBlankChars(param_1);
  iVar2 = *(int *)(param_1 + 0x24);
  pcVar3 = *(char **)(iVar2 + 0x10);
  if (*pcVar3 == '?') {
    if (pcVar3[1] == '>') {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar2 + 0x10) = pcVar3 + 2;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 2;
      if (pcVar3[2] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '\0') {
        return;
      }
      iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa);
      if (iVar2 < 1) {
        xmlPopInput(param_1);
        return;
      }
      return;
    }
  }
  else if (*pcVar3 == '>') {
    FUN_0003282c(param_1,0x39,0);
    goto LAB_00034e18;
  }
  FUN_0003282c(param_1,0x39,0);
  iVar2 = *(int *)(param_1 + 0x24);
  while( true ) {
    pcVar3 = *(char **)(iVar2 + 0x10);
    cVar1 = *pcVar3;
    if ((cVar1 == '\0') || (cVar1 == '>')) break;
    *(char **)(iVar2 + 0x10) = pcVar3 + 1;
  }
LAB_00034e18:
  xmlNextChar(param_1);
  return;
}
