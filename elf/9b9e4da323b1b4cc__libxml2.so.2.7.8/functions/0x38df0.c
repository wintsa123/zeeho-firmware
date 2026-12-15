// 功能：实现 xmlParseNotationDecl：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "colon are forbidden from notation names \'%s\…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseNotationDecl
// 地址：0x38df0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseNotationDecl(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  int local_1c;

  iVar6 = param_1[9];
  pcVar3 = *(char **)(iVar6 + 0x10);
  if (*pcVar3 != '<') {
    return;
  }
  if (pcVar3[1] != '!') {
    return;
  }
  if (pcVar3[2] != 'N') {
    return;
  }
  if (pcVar3[3] != 'O') {
    return;
  }
  if (pcVar3[4] != 'T') {
    return;
  }
  if (pcVar3[5] != 'A') {
    return;
  }
  if (pcVar3[6] != 'T') {
    return;
  }
  if (pcVar3[7] != 'I') {
    return;
  }
  if (pcVar3[8] != 'O') {
    return;
  }
  if (pcVar3[9] != 'N') {
    return;
  }
  piVar8 = param_1;
  local_1c = param_4;
  if (((param_1[0x49] == 0) && (500 < (int)pcVar3 - *(int *)(iVar6 + 0xc))) &&
     (*(int *)(iVar6 + 0x14) - (int)pcVar3 < 500)) {
    FUN_0003446a();
  }
  param_1[0x32] = param_1[0x32] + 10;
  iVar4 = param_1[9];
  iVar1 = *(int *)(iVar4 + 0x10);
  *(int *)(iVar4 + 0x10) = iVar1 + 10;
  iVar2 = *(int *)(iVar4 + 0x20) + 10;
  *(int *)(iVar4 + 0x20) = iVar2;
  if (*(char *)(iVar1 + 10) == '%') {
    xmlParserHandlePEReference(param_1);
    iVar2 = extraout_r2;
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar2 = xmlParserInputGrow(param_1[9],0xfa,iVar2,0,piVar8,param_2,param_3), iVar2 < 1)) {
    xmlPopInput(param_1);
  }
  uVar5 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
  if ((uVar5 < 0x18) && ((int)((0x800013U >> uVar5) << 0x1f) < 0)) {
    xmlSkipBlankChars(param_1);
    iVar2 = xmlParseName(param_1);
    if (iVar2 == 0) {
      FUN_0003282c(param_1,0x30,0);
      return;
    }
    uVar5 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
    if ((uVar5 < 0x18) && ((~(0x800013U >> uVar5) & 1) == 0)) {
      iVar1 = xmlStrchr(iVar2,0x3a);
      if (iVar1 != 0) {
        FUN_00033052(param_1,0xcd,"colon are forbidden from notation names \'%s\'\n",iVar2,0,0);
      }
      xmlSkipBlankChars(param_1);
      iVar1 = xmlParseExternalID(param_1,&local_1c,0);
      xmlSkipBlankChars(param_1);
      if (**(char **)(param_1[9] + 0x10) == '>') {
        if (iVar6 != param_1[9]) {
          FUN_00033ec8(param_1,0x41,
                       "Notation declaration doesn\'t start and stop in the same entity\n");
        }
        xmlNextChar(param_1);
        if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
           (pcVar7 = *(code **)(*param_1 + 0x1c), pcVar7 != (code *)0x0)) {
          (*pcVar7)(param_1[1],iVar2,local_1c,iVar1);
        }
      }
      else {
        FUN_0003282c(param_1,0x31,0);
      }
      if (iVar1 != 0) {
        (*xmlFree)(iVar1);
      }
      if (local_1c == 0) {
        return;
      }
      (*xmlFree)();
      return;
    }
    pcVar3 = "Space required after the NOTATION name\'\n";
  }
  else {
    pcVar3 = "Space required after \'<!NOTATION\'\n";
  }
  FUN_00033ec8(param_1,0x41,pcVar3);
  return;
}
