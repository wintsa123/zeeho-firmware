// 功能：实现 xmlParseElementMixedContentDecl：解析输入并执行相应处理流程；调用 FUN_00037af0、FUN_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "Element content declaration doesn\'t start an…"，并访问全局量 LAB_0003f298，根据条件分支处理。
// 名称：xmlParseElementMixedContentDecl
// 地址：0x3f1c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseElementMixedContentDecl(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x124) == 0) {
    pcVar4 = *(char **)(iVar2 + 0x10);
    if (*(int *)(iVar2 + 0x14) - (int)pcVar4 < 0xfa) {
      FUN_00037af0();
      iVar2 = *(int *)(param_1 + 0x24);
      goto LAB_0003f298;
    }
  }
  else {
LAB_0003f298:
    pcVar4 = *(char **)(iVar2 + 0x10);
  }
  if (((((*pcVar4 != '#') || (pcVar4[1] != 'P')) || (pcVar4[2] != 'C')) ||
      ((pcVar4[3] != 'D' || (pcVar4[4] != 'A')))) || ((pcVar4[5] != 'T' || (pcVar4[6] != 'A')))) {
    FUN_00035ac8(param_1,0x45);
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 0x20);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
  *(char **)(iVar2 + 0x10) = pcVar4 + 7;
  *(int *)(iVar2 + 0x20) = iVar1 + 7;
  cVar3 = pcVar4[7];
  if (cVar3 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar2 = *(int *)(param_1 + 0x24);
    cVar3 = **(char **)(iVar2 + 0x10);
  }
  if ((cVar3 == '\0') && (iVar2 = xmlParserInputGrow(iVar2,0xfa), iVar2 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar2 + 0x10);
    if (((int)pcVar4 - *(int *)(iVar2 + 0xc) < 0x1f5) ||
       (499 < *(int *)(iVar2 + 0x14) - (int)pcVar4)) goto LAB_0003f254;
    FUN_00037b98(param_1);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar2 + 0x10);
LAB_0003f254:
  cVar3 = *pcVar4;
  if (cVar3 == ')') {
    if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(iVar2 + 0x38) != param_2)) {
      FUN_00036234(param_1,0x5a,
                   "Element content declaration doesn\'t start and stop in the same entity\n",0,0);
    }
    xmlNextChar(param_1);
    iVar2 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,1);
    if (iVar2 != 0) {
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '*') {
        *(undefined4 *)(iVar2 + 4) = 3;
        xmlNextChar(param_1);
        return iVar2;
      }
      return iVar2;
    }
  }
  else {
    if (cVar3 == '|' || cVar3 == '(') {
      iVar2 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x24);
      iVar6 = 0;
      pcVar4 = *(char **)(iVar1 + 0x10);
      cVar3 = *pcVar4;
      iVar5 = iVar2;
      while (cVar3 == '|') {
        if (*(int *)(param_1 + 0xac) == -1) goto LAB_0003f268;
        xmlNextChar(param_1);
        if (iVar6 == 0) {
          iVar2 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,4);
          if (iVar2 == 0) {
            return 0;
          }
          *(int *)(iVar2 + 0xc) = iVar5;
          *(int *)(iVar5 + 0x14) = iVar2;
          iVar5 = iVar2;
        }
        else {
          iVar1 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar6 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar6,2);
          *(int *)(iVar1 + 0xc) = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x14) = iVar1;
          }
          *(int *)(iVar5 + 0x10) = iVar1;
          *(int *)(iVar1 + 0x14) = iVar5;
          iVar5 = iVar1;
        }
        xmlSkipBlankChars(param_1);
        iVar6 = xmlParseName(param_1);
        if (iVar6 == 0) {
          FUN_00036bac(param_1,0x44,"xmlParseElementMixedContentDecl : Name expected\n");
          xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),iVar5);
          return 0;
        }
        xmlSkipBlankChars(param_1);
        iVar1 = *(int *)(param_1 + 0x24);
        if (*(int *)(param_1 + 0x124) == 0) {
          pcVar4 = *(char **)(iVar1 + 0x10);
          if (*(int *)(iVar1 + 0x14) - (int)pcVar4 < 0xfa) {
            FUN_00037af0(param_1);
            iVar1 = *(int *)(param_1 + 0x24);
            pcVar4 = *(char **)(iVar1 + 0x10);
          }
        }
        else {
          pcVar4 = *(char **)(iVar1 + 0x10);
        }
        cVar3 = *pcVar4;
      }
      if ((cVar3 == ')') && (pcVar4[1] == '*')) {
        if (iVar6 != 0) {
          iVar1 = xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar6,2);
          *(int *)(iVar5 + 0x10) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0x14) = iVar5;
          }
          iVar1 = *(int *)(param_1 + 0x24);
        }
        iVar6 = *(int *)(param_1 + 0x68);
        *(undefined4 *)(iVar2 + 4) = 3;
        if ((iVar6 != 0) && (*(int *)(iVar1 + 0x38) != param_2)) {
          FUN_00036234(param_1,0x5a,
                       "Element content declaration doesn\'t start and stop in the same entity\n",0,
                       0);
          iVar1 = *(int *)(param_1 + 0x24);
        }
        iVar6 = *(int *)(iVar1 + 0x10);
        iVar5 = *(int *)(iVar1 + 0x20);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
        *(int *)(iVar1 + 0x10) = iVar6 + 2;
        *(int *)(iVar1 + 0x20) = iVar5 + 2;
        cVar3 = *(char *)(iVar6 + 2);
        if (cVar3 == '%') {
          xmlParserHandlePEReference(param_1);
          iVar1 = *(int *)(param_1 + 0x24);
          cVar3 = **(char **)(iVar1 + 0x10);
        }
        if (cVar3 != '\0') {
          return iVar2;
        }
        iVar1 = xmlParserInputGrow(iVar1,0xfa);
        if (iVar1 < 1) {
          xmlPopInput(param_1);
          return iVar2;
        }
        return iVar2;
      }
    }
    else {
      iVar2 = 0;
    }
LAB_0003f268:
    xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),iVar2);
    FUN_00035ac8(param_1,0x34,0);
  }
  return 0;
}
