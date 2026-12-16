// 功能：实现 xmlParseSDDecl：解析输入并执行相应处理流程；调用 xmlSkipBlankChars、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00035ac8，操作全局量 LAB_00042046、LAB_00042060，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseSDDecl
// 地址：0x41f3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseSDDecl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;

  xmlSkipBlankChars();
  iVar1 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar1 + 0x10);
  if (((((*pcVar4 != 's') || (pcVar4[1] != 't')) || (pcVar4[2] != 'a')) ||
      ((((pcVar4[3] != 'n' || (pcVar4[4] != 'd')) ||
        ((pcVar4[5] != 'a' || ((pcVar4[6] != 'l' || (pcVar4[7] != 'o')))))) || (pcVar4[8] != 'n'))))
     || (pcVar4[9] != 'e')) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(iVar1 + 0x20);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 10;
  iVar2 = iVar2 + 10;
  *(char **)(iVar1 + 0x10) = pcVar4 + 10;
  *(int *)(iVar1 + 0x20) = iVar2;
  cVar3 = pcVar4[10];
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
    FUN_00035ac8(param_1,0x4b,0);
    return 0xfffffffe;
  }
  xmlNextChar();
  xmlSkipBlankChars(param_1);
  cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar3 == '\'') {
    xmlNextChar(param_1);
    iVar1 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar1 + 0x10);
    if (*pcVar4 == 'n') {
      if (pcVar4[1] != 'o') goto LAB_00042046;
      iVar2 = *(int *)(iVar1 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar1 + 0x10) = pcVar4 + 2;
      *(int *)(iVar1 + 0x20) = iVar2 + 2;
      cVar3 = pcVar4[2];
      if (cVar3 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar1 = *(int *)(param_1 + 0x24);
        cVar3 = **(char **)(iVar1 + 0x10);
      }
      uVar5 = 0;
      if (cVar3 == '\0') {
        iVar1 = xmlParserInputGrow(iVar1,0xfa);
        if (iVar1 < 1) {
          uVar5 = 0;
          xmlPopInput(param_1);
          cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
        }
        else {
          uVar5 = 0;
          cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
        }
      }
    }
    else if (((*pcVar4 == 'y') && (pcVar4[1] == 'e')) && (pcVar4[2] == 's')) {
      iVar2 = *(int *)(iVar1 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
      *(char **)(iVar1 + 0x10) = pcVar4 + 3;
      *(int *)(iVar1 + 0x20) = iVar2 + 3;
      cVar3 = pcVar4[3];
      if (cVar3 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar1 = *(int *)(param_1 + 0x24);
        cVar3 = **(char **)(iVar1 + 0x10);
      }
      uVar5 = 1;
      if (cVar3 == '\0') {
        iVar1 = xmlParserInputGrow(iVar1,0xfa);
        if (iVar1 < 1) {
          uVar5 = 1;
          xmlPopInput(param_1);
          cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
        }
        else {
          uVar5 = 1;
          cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
        }
      }
    }
    else {
LAB_00042046:
      uVar5 = 0xfffffffe;
      FUN_00035ac8(param_1,0x4e,0);
      cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    if (cVar3 == '\'') goto LAB_00042060;
    goto LAB_00042008;
  }
  if (cVar3 != '\"') {
    FUN_00035ac8(param_1,0x21,0);
    return 0xfffffffe;
  }
  xmlNextChar(param_1);
  iVar1 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar1 + 0x10);
  if (*pcVar4 == 'n') {
    if (pcVar4[1] != 'o') goto LAB_00041fee;
    iVar2 = *(int *)(iVar1 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
    *(char **)(iVar1 + 0x10) = pcVar4 + 2;
    *(int *)(iVar1 + 0x20) = iVar2 + 2;
    cVar3 = pcVar4[2];
    if (cVar3 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar1 = *(int *)(param_1 + 0x24);
      cVar3 = **(char **)(iVar1 + 0x10);
    }
    uVar5 = 0;
    if (cVar3 == '\0') {
      iVar1 = xmlParserInputGrow(iVar1,0xfa);
      if (iVar1 < 1) {
        uVar5 = 0;
        xmlPopInput(param_1);
        cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      else {
        uVar5 = 0;
        cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
    }
  }
  else if (((*pcVar4 == 'y') && (pcVar4[1] == 'e')) && (pcVar4[2] == 's')) {
    iVar2 = *(int *)(iVar1 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
    *(char **)(iVar1 + 0x10) = pcVar4 + 3;
    *(int *)(iVar1 + 0x20) = iVar2 + 3;
    cVar3 = pcVar4[3];
    if (cVar3 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar1 = *(int *)(param_1 + 0x24);
      cVar3 = **(char **)(iVar1 + 0x10);
    }
    uVar5 = 1;
    if (cVar3 == '\0') {
      iVar1 = xmlParserInputGrow(iVar1,0xfa);
      if (iVar1 < 1) {
        uVar5 = 1;
        xmlPopInput(param_1);
        cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      else {
        uVar5 = 1;
        cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
    }
  }
  else {
LAB_00041fee:
    uVar5 = 0xfffffffe;
    FUN_00035ac8(param_1,0x4e,0);
    cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if (cVar3 == '\"') {
LAB_00042060:
    xmlNextChar(param_1);
    return uVar5;
  }
LAB_00042008:
  FUN_00035ac8(param_1,0x22,0);
  return uVar5;
}
