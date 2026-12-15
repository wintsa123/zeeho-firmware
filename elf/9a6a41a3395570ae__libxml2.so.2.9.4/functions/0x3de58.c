// 功能：实现 xmlParseNotationDecl：解析输入并执行相应处理流程；调用 FUN_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "colons are forbidden from notation names \'%s…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseNotationDecl
// 地址：0x3de58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseNotationDecl(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int local_1c;

  iVar1 = param_1[9];
  pcVar4 = *(char **)(iVar1 + 0x10);
  if ((((((*pcVar4 == '<') && (pcVar4[1] == '!')) && (pcVar4[2] == 'N')) &&
       (((pcVar4[3] == 'O' && (pcVar4[4] == 'T')) &&
        ((pcVar4[5] == 'A' && ((pcVar4[6] == 'T' && (pcVar4[7] == 'I')))))))) && (pcVar4[8] == 'O'))
     && (pcVar4[9] == 'N')) {
    iVar2 = iVar1;
    if ((param_1[0x49] == 0) && (500 < (int)pcVar4 - *(int *)(iVar1 + 0xc))) {
      if (*(int *)(iVar1 + 0x14) - (int)pcVar4 < 500) {
        FUN_00037b98(param_1);
        iVar2 = param_1[9];
      }
    }
    iVar3 = *(int *)(iVar2 + 0x10);
    iVar5 = *(int *)(iVar2 + 0x20);
    param_1[0x32] = param_1[0x32] + 10;
    *(int *)(iVar2 + 0x10) = iVar3 + 10;
    *(int *)(iVar2 + 0x20) = iVar5 + 10;
    if (*(char *)(iVar3 + 10) == '%') {
      xmlParserHandlePEReference(param_1);
      iVar2 = param_1[9];
    }
    if (**(char **)(iVar2 + 0x10) == '\0') {
      iVar2 = xmlParserInputGrow(iVar2,0xfa);
      if (iVar2 < 1) {
        xmlPopInput(param_1);
      }
      iVar2 = param_1[9];
    }
    uVar6 = (uint)(byte)(**(char **)(iVar2 + 0x10) - 9);
    if ((uVar6 < 0x18) && ((int)((0x800013U >> uVar6) << 0x1f) < 0)) {
      xmlSkipBlankChars(param_1);
      iVar2 = xmlParseName(param_1);
      if (iVar2 == 0) {
        FUN_00035ac8(param_1,0x30,0);
      }
      else {
        uVar6 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
        if ((uVar6 < 0x18) && ((~(0x800013U >> uVar6) & 1) == 0)) {
          iVar3 = xmlStrchr(iVar2,0x3a);
          if (iVar3 != 0) {
            FUN_00036314(param_1,0xcd,"colons are forbidden from notation names \'%s\'\n",iVar2,0,0)
            ;
          }
          xmlSkipBlankChars(param_1);
          iVar3 = xmlParseExternalID(param_1,&local_1c,0);
          xmlSkipBlankChars(param_1);
          if (**(char **)(param_1[9] + 0x10) == '>') {
            if (iVar1 != param_1[9]) {
              FUN_00036bac(param_1,0x41,
                           "Notation declaration doesn\'t start and stop in the same entity\n");
            }
            xmlNextChar(param_1);
            if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
               (pcVar7 = *(code **)(*param_1 + 0x1c), pcVar7 != (code *)0x0)) {
              (*pcVar7)(param_1[1],iVar2,local_1c,iVar3);
            }
          }
          else {
            FUN_00035ac8(param_1,0x31,0);
          }
          if (iVar3 != 0) {
            (*xmlFree)(iVar3);
          }
          if (local_1c != 0) {
            (*xmlFree)();
          }
        }
        else {
          FUN_00036bac(param_1,0x41,"Space required after the NOTATION name\'\n");
        }
      }
    }
    else {
      FUN_00036bac(param_1,0x41,"Space required after \'<!NOTATION\'\n");
    }
  }
  return;
}
