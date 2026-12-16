// 功能：实现 xmlParseVersionInfo：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlNextChar，操作全局量 LAB_0003ba26，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseVersionInfo
// 地址：0x3b974
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseVersionInfo(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;

  iVar3 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar3 + 0x10);
  if (((((*pcVar4 == 'v') && (pcVar4[1] == 'e')) && (pcVar4[2] == 'r')) &&
      ((pcVar4[3] == 's' && (pcVar4[4] == 'i')))) && ((pcVar4[5] == 'o' && (pcVar4[6] == 'n')))) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
    *(char **)(iVar3 + 0x10) = pcVar4 + 7;
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 7;
    if (pcVar4[7] == '%') {
      xmlParserHandlePEReference();
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
      xmlPopInput(param_1);
    }
    xmlSkipBlankChars(param_1);
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '=') {
      xmlNextChar(param_1);
      xmlSkipBlankChars(param_1);
      cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      if (cVar1 == '\"') {
        xmlNextChar(param_1);
        uVar2 = xmlParseVersionNum(param_1);
        bVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\"';
LAB_0003ba26:
        if (bVar5) {
          xmlNextChar(param_1);
          return uVar2;
        }
        FUN_0003282c(param_1,0x22,0);
        return uVar2;
      }
      if (cVar1 == '\'') {
        xmlNextChar(param_1);
        uVar2 = xmlParseVersionNum(param_1);
        bVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\'';
        goto LAB_0003ba26;
      }
      uVar2 = 0x21;
    }
    else {
      uVar2 = 0x4b;
    }
    FUN_0003282c(param_1,uVar2,0);
  }
  return 0;
}
