// 功能：实现 xmlParseElementMixedContentDecl：解析输入并执行相应处理流程；调用 FUN_00034440、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars，使用字符串 "Element content declaration doesn\'t start an…"，根据条件分支处理，包含循环遍历。
// 名称：xmlParseElementMixedContentDecl
// 地址：0x39f7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseElementMixedContentDecl(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r2;
  char *pcVar7;

  iVar2 = param_1;
  iVar4 = param_2;
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  iVar6 = *(int *)(param_1 + 0x24);
  pcVar7 = *(char **)(iVar6 + 0x10);
  if (((((*pcVar7 == '#') && (pcVar7[1] == 'P')) && (pcVar7[2] == 'C')) &&
      ((pcVar7[3] == 'D' && (pcVar7[4] == 'A')))) && ((pcVar7[5] == 'T' && (pcVar7[6] == 'A')))) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
    *(char **)(iVar6 + 0x10) = pcVar7 + 7;
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 7;
    if (pcVar7[7] == '%') {
      xmlParserHandlePEReference(param_1);
      iVar6 = extraout_r2;
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar6,0,iVar2,iVar4), iVar2 < 1)) {
      xmlPopInput(param_1);
    }
    xmlSkipBlankChars(param_1);
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar2 = *(int *)(param_1 + 0x24);
      if ((500 < *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) &&
         (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 500)) {
        FUN_0003446a(param_1);
      }
    }
    cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (cVar1 == ')') {
      if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != param_2))
      {
        FUN_00032f80(param_1,0x5a,
                     "Element content declaration doesn\'t start and stop in the same entity\n",0,0)
        ;
      }
      xmlNextChar(param_1);
      iVar2 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,1);
      if (iVar2 == 0) {
        return 0;
      }
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '*') {
        *(undefined4 *)(iVar2 + 4) = 3;
        xmlNextChar(param_1);
        return iVar2;
      }
      return iVar2;
    }
    if ((cVar1 == '(') || (cVar1 == '|')) {
      iVar2 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = 0;
    }
    iVar6 = 0;
    iVar4 = iVar2;
    while( true ) {
      pcVar7 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      cVar1 = *pcVar7;
      if (cVar1 != '|') break;
      xmlNextChar(param_1);
      if (iVar6 == 0) {
        iVar3 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,4);
        if (iVar3 == 0) {
          return 0;
        }
        *(int *)(iVar3 + 0xc) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0x14) = iVar3;
        }
        iVar2 = iVar3;
      }
      else {
        iVar3 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,4);
        if (iVar3 == 0) {
          return 0;
        }
        iVar6 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar6,2);
        *(int *)(iVar3 + 0xc) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x14) = iVar3;
        }
        *(int *)(iVar4 + 0x10) = iVar3;
        *(int *)(iVar3 + 0x14) = iVar4;
      }
      xmlSkipBlankChars(param_1);
      iVar6 = xmlParseName(param_1);
      if (iVar6 == 0) {
        FUN_00033ec8(param_1,0x44,"xmlParseElementMixedContentDecl : Name expected\n");
        xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),iVar3);
        return 0;
      }
      xmlSkipBlankChars(param_1);
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa)) {
        FUN_00034440(param_1);
      }
      iVar4 = iVar3;
    }
    if ((cVar1 == ')') && (pcVar7[1] == '*')) {
      if (iVar6 != 0) {
        iVar6 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar6,2);
        *(int *)(iVar4 + 0x10) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x14) = iVar4;
        }
      }
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 4) = 3;
      }
      if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != param_2))
      {
        FUN_00032f80(param_1,0x5a,
                     "Element content declaration doesn\'t start and stop in the same entity\n",0,0)
        ;
      }
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      iVar6 = *(int *)(param_1 + 0x24);
      iVar4 = *(int *)(iVar6 + 0x10);
      *(int *)(iVar6 + 0x10) = iVar4 + 2;
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 2;
      if (*(char *)(iVar4 + 2) == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '\0') {
        return iVar2;
      }
      iVar4 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa);
      if (iVar4 < 1) {
        xmlPopInput(param_1);
        return iVar2;
      }
      return iVar2;
    }
    xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),iVar2);
    uVar5 = 0x34;
  }
  else {
    uVar5 = 0x45;
  }
  FUN_0003282c(param_1,uVar5,0);
  return 0;
}
