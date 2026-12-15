// 功能：实现 xmlParseEncodingDecl：解析输入并执行相应处理流程；调用 xmlSkipBlankChars、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00035ac8，使用字符串 "') { xmlNextChar(param_1); uVar5 = xm…"，并访问全局量 LAB_000384fe，根据条件分支处理。
// 名称：xmlParseEncodingDecl
// 地址：0x383ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseEncodingDecl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;

  xmlSkipBlankChars();
  iVar1 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar1 + 0x10);
  if (*pcVar4 != 'e') {
    return 0;
  }
  if (pcVar4[1] != 'n') {
    return 0;
  }
  if (pcVar4[2] != 'c') {
    return 0;
  }
  if (pcVar4[3] != 'o') {
    return 0;
  }
  if (pcVar4[4] != 'd') {
    return 0;
  }
  if (pcVar4[5] != 'i') {
    return 0;
  }
  if (pcVar4[6] != 'n') {
    return 0;
  }
  if (pcVar4[7] != 'g') {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x20);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
  iVar2 = iVar2 + 8;
  *(char **)(iVar1 + 0x10) = pcVar4 + 8;
  *(int *)(iVar1 + 0x20) = iVar2;
  cVar3 = pcVar4[8];
  if (cVar3 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar1 = *(int *)(param_1 + 0x24);
    cVar3 = **(char **)(iVar1 + 0x10);
    iVar2 = extraout_r2;
  }
  if ((cVar3 == '\0') && (iVar1 = xmlParserInputGrow(iVar1,0xfa,iVar2,0,param_4), iVar1 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '=') {
    FUN_00035ac8(param_1,0x4b);
    return 0;
  }
  xmlNextChar();
  xmlSkipBlankChars(param_1);
  cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar3 == '\"') {
    xmlNextChar(param_1);
    uVar5 = xmlParseEncName(param_1);
    iVar1 = (int)uVar5;
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '\"') {
LAB_000384fe:
      FUN_00035ac8(param_1,0x22);
      goto LAB_00038448;
    }
    xmlNextChar(param_1,(int)((ulonglong)uVar5 >> 0x20));
  }
  else {
    if (cVar3 != '\'') {
      FUN_00035ac8(param_1,0x21,0);
      if (-1 < *(int *)(param_1 + 0x168) << 10) {
        return 0;
      }
      iVar1 = 0;
      goto LAB_00038448;
    }
    xmlNextChar(param_1);
    iVar1 = xmlParseEncName(param_1);
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '\'') goto LAB_000384fe;
    xmlNextChar();
  }
  if (*(int *)(param_1 + 0x168) << 10 < 0) {
LAB_00038448:
    (*xmlFree)(iVar1);
    return 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = xmlStrcasecmp(iVar1,"UTF-16");
  if ((iVar2 == 0) || (iVar2 = xmlStrcasecmp(iVar1,"UTF16"), iVar2 == 0)) {
    if (*(int *)(param_1 + 0x18) == 0) {
      if ((**(int **)(param_1 + 0x24) == 0) || (*(int *)(**(int **)(param_1 + 0x24) + 0xc) != 0))
      goto LAB_000384cc;
      FUN_00036bac(param_1,0x51,"Document labelled UTF-16 but has UTF-8 content\n");
      iVar2 = *(int *)(param_1 + 0x18);
      goto joined_r0x00038544;
    }
  }
  else {
    iVar2 = xmlStrcasecmp(iVar1,"UTF-8");
    if ((iVar2 != 0) && (iVar2 = xmlStrcasecmp(iVar1,&DAT_000c408c), iVar2 != 0)) {
      iVar2 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        (*xmlFree)();
        iVar2 = *(int *)(param_1 + 0x24);
      }
      *(int *)(iVar2 + 0x2c) = iVar1;
      iVar2 = xmlFindCharEncodingHandler(iVar1);
      if (iVar2 == 0) {
        FUN_00036b28(param_1,0x20,"Unsupported encoding %s\n",iVar1);
        return 0;
      }
      iVar2 = xmlSwitchToEncoding(param_1,iVar2);
      if (iVar2 < 0) {
        *(undefined4 *)(param_1 + 0x54) = 0x20;
        return 0;
      }
      return iVar1;
    }
    iVar2 = *(int *)(param_1 + 0x18);
joined_r0x00038544:
    if (iVar2 == 0) goto LAB_000384cc;
  }
  (*xmlFree)();
LAB_000384cc:
  *(int *)(param_1 + 0x18) = iVar1;
  return iVar1;
}
