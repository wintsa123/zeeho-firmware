// 功能：实现 xmlParseAttributeType：解析输入并执行相应处理流程；调用 FUN_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlParseEnumeratedType，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParseAttributeType
// 地址：0x3e8e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseAttributeType(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;

  iVar3 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x124) == 0) {
    pcVar5 = *(char **)(iVar3 + 0x10);
    if ((500 < (int)pcVar5 - *(int *)(iVar3 + 0xc)) && (*(int *)(iVar3 + 0x14) - (int)pcVar5 < 500))
    {
      FUN_00037b98();
      iVar3 = *(int *)(param_1 + 0x24);
      pcVar5 = *(char **)(iVar3 + 0x10);
    }
  }
  else {
    pcVar5 = *(char **)(iVar3 + 0x10);
  }
  cVar4 = *pcVar5;
  if (cVar4 == 'C') {
    if ((((pcVar5[1] == 'D') && (pcVar5[2] == 'A')) && (pcVar5[3] == 'T')) && (pcVar5[4] == 'A')) {
      iVar2 = *(int *)(iVar3 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 5;
      *(char **)(iVar3 + 0x10) = pcVar5 + 5;
      *(int *)(iVar3 + 0x20) = iVar2 + 5;
      cVar4 = pcVar5[5];
      if (cVar4 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
        cVar4 = **(char **)(iVar3 + 0x10);
      }
      if ((cVar4 == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
        xmlPopInput(param_1);
      }
      return 1;
    }
  }
  else if (cVar4 == 'I') {
    if (pcVar5[1] == 'D') {
      if ((pcVar5[2] == 'R') && (pcVar5[3] == 'E')) {
        if ((pcVar5[4] == 'F') && (pcVar5[5] == 'S')) {
          iVar2 = *(int *)(iVar3 + 0x20);
          *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
          *(char **)(iVar3 + 0x10) = pcVar5 + 6;
          *(int *)(iVar3 + 0x20) = iVar2 + 6;
          if (pcVar5[6] == '%') {
            xmlParserHandlePEReference(param_1);
            iVar3 = *(int *)(param_1 + 0x24);
          }
          if ((**(char **)(iVar3 + 0x10) == '\0') &&
             (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
            xmlPopInput(param_1);
          }
          return 4;
        }
        if (pcVar5[4] == 'F') {
          iVar2 = *(int *)(iVar3 + 0x20);
          *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 5;
          *(char **)(iVar3 + 0x10) = pcVar5 + 5;
          *(int *)(iVar3 + 0x20) = iVar2 + 5;
          cVar4 = pcVar5[5];
          if (cVar4 == '%') {
            xmlParserHandlePEReference(param_1);
            iVar3 = *(int *)(param_1 + 0x24);
            cVar4 = **(char **)(iVar3 + 0x10);
          }
          if ((cVar4 == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
            xmlPopInput(param_1);
          }
          return 3;
        }
      }
      iVar2 = *(int *)(iVar3 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar3 + 0x10) = pcVar5 + 2;
      *(int *)(iVar3 + 0x20) = iVar2 + 2;
      cVar4 = pcVar5[2];
      if (cVar4 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
        cVar4 = **(char **)(iVar3 + 0x10);
      }
      if ((cVar4 == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
        xmlPopInput(param_1);
      }
      return 2;
    }
  }
  else if (cVar4 == 'E') {
    if (((pcVar5[1] == 'N') && (pcVar5[2] == 'T')) && (pcVar5[3] == 'I')) {
      if ((pcVar5[4] == 'T') && (pcVar5[5] == 'Y')) {
        iVar2 = *(int *)(iVar3 + 0x20);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
        *(char **)(iVar3 + 0x10) = pcVar5 + 6;
        *(int *)(iVar3 + 0x20) = iVar2 + 6;
        if (pcVar5[6] == '%') {
          xmlParserHandlePEReference(param_1);
          iVar3 = *(int *)(param_1 + 0x24);
        }
        if ((**(char **)(iVar3 + 0x10) == '\0') &&
           (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
          xmlPopInput(param_1);
        }
        return 5;
      }
      if ((pcVar5[4] == 'T') && (((pcVar5[5] == 'I' && (pcVar5[6] == 'E')) && (pcVar5[7] == 'S'))))
      {
        iVar2 = *(int *)(iVar3 + 0x20);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
        *(char **)(iVar3 + 0x10) = pcVar5 + 8;
        *(int *)(iVar3 + 0x20) = iVar2 + 8;
        if (pcVar5[8] == '%') {
          xmlParserHandlePEReference(param_1);
          iVar3 = *(int *)(param_1 + 0x24);
        }
        if ((**(char **)(iVar3 + 0x10) == '\0') &&
           (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
          xmlPopInput(param_1);
        }
        return 6;
      }
    }
  }
  else if ((((cVar4 == 'N') && (pcVar5[1] == 'M')) && (pcVar5[2] == 'T')) && (pcVar5[3] == 'O')) {
    if (((pcVar5[4] == 'K') && (pcVar5[5] == 'E')) && ((pcVar5[6] == 'N' && (pcVar5[7] == 'S')))) {
      iVar2 = *(int *)(iVar3 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
      *(char **)(iVar3 + 0x10) = pcVar5 + 8;
      *(int *)(iVar3 + 0x20) = iVar2 + 8;
      if (pcVar5[8] == '%') {
        xmlParserHandlePEReference(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
      }
      if ((**(char **)(iVar3 + 0x10) == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)
         ) {
        xmlPopInput(param_1);
      }
      return 8;
    }
    if (((pcVar5[4] == 'K') && (pcVar5[5] == 'E')) && (pcVar5[6] == 'N')) {
      iVar2 = *(int *)(iVar3 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
      *(char **)(iVar3 + 0x10) = pcVar5 + 7;
      *(int *)(iVar3 + 0x20) = iVar2 + 7;
      if (pcVar5[7] == '%') {
        xmlParserHandlePEReference(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
      }
      if ((**(char **)(iVar3 + 0x10) == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)
         ) {
        xmlPopInput(param_1);
      }
      return 7;
    }
  }
  uVar1 = xmlParseEnumeratedType(param_1,param_2);
  return uVar1;
}
