// 功能：实现 xmlParseSDDecl：解析输入并执行相应处理流程；调用 xmlSkipBlankChars、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_0003282c，操作全局量 LAB_0003c3be、LAB_0003c558，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseSDDecl
// 地址：0x3c328
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseSDDecl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  char *pcVar4;
  bool bVar5;

  xmlSkipBlankChars();
  iVar3 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar3 + 0x10);
  if (*pcVar4 != 's') {
    return 0xfffffffe;
  }
  if (pcVar4[1] != 't') {
    return 0xfffffffe;
  }
  if (pcVar4[2] != 'a') {
    return 0xfffffffe;
  }
  if (pcVar4[3] != 'n') {
    return 0xfffffffe;
  }
  if (pcVar4[4] != 'd') {
    return 0xfffffffe;
  }
  if (pcVar4[5] != 'a') {
    return 0xfffffffe;
  }
  if (pcVar4[6] != 'l') {
    return 0xfffffffe;
  }
  if (pcVar4[7] != 'o') {
    return 0xfffffffe;
  }
  if (pcVar4[8] != 'n') {
    return 0xfffffffe;
  }
  if (pcVar4[9] != 'e') {
    return 0xfffffffe;
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 10;
  *(char **)(iVar3 + 0x10) = pcVar4 + 10;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 10;
  if (pcVar4[10] == '%') {
    xmlParserHandlePEReference(param_1);
    iVar3 = extraout_r2;
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar3,0,param_4), iVar3 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '=') {
    uVar2 = 0x4b;
LAB_0003c3be:
    FUN_0003282c(param_1,uVar2,0);
    return 0xfffffffe;
  }
  xmlNextChar(param_1);
  xmlSkipBlankChars(param_1);
  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar1 != '\'') {
    if (cVar1 != '\"') {
      uVar2 = 0x21;
      goto LAB_0003c3be;
    }
    xmlNextChar(param_1);
    iVar3 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar3 + 0x10);
    if (*pcVar4 == 'n') {
      if (pcVar4[1] == 'o') {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
        *(char **)(iVar3 + 0x10) = pcVar4 + 2;
        *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 2;
        if (pcVar4[2] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
           (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
          xmlPopInput(param_1);
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
LAB_0003c558:
        uVar2 = 0xfffffffe;
        FUN_0003282c(param_1,0x4e,0);
      }
    }
    else {
      if (((*pcVar4 != 'y') || (pcVar4[1] != 'e')) || (pcVar4[2] != 's')) goto LAB_0003c558;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
      *(char **)(iVar3 + 0x10) = pcVar4 + 3;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 3;
      if (pcVar4[3] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
        xmlPopInput(param_1);
      }
      uVar2 = 1;
    }
    bVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\"';
    goto LAB_0003c428;
  }
  xmlNextChar(param_1);
  iVar3 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar3 + 0x10);
  if (*pcVar4 == 'n') {
    if (pcVar4[1] == 'o') {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar3 + 0x10) = pcVar4 + 2;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 2;
      if (pcVar4[2] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
        xmlPopInput(param_1);
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
LAB_0003c49a:
      uVar2 = 0xfffffffe;
      FUN_0003282c(param_1,0x4e,0);
    }
  }
  else {
    if (((*pcVar4 != 'y') || (pcVar4[1] != 'e')) || (pcVar4[2] != 's')) goto LAB_0003c49a;
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
    *(char **)(iVar3 + 0x10) = pcVar4 + 3;
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 3;
    if (pcVar4[3] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
      xmlPopInput(param_1);
    }
    uVar2 = 1;
  }
  bVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\'';
LAB_0003c428:
  if (bVar5) {
    xmlNextChar(param_1);
    return uVar2;
  }
  FUN_0003282c(param_1,0x22,0);
  return uVar2;
}
