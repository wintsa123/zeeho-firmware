// 功能：实现 xmlParseAttributeType：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlParseEnumeratedType，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParseAttributeType
// 地址：0x3977c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseAttributeType(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  if (*(int *)(param_1 + 0x124) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    if ((500 < *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc)) &&
       (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10) < 500)) {
      FUN_0003446a();
    }
  }
  iVar5 = *(int *)(param_1 + 0x24);
  pcVar6 = *(char **)(iVar5 + 0x10);
  cVar1 = *pcVar6;
  if (cVar1 == 'C') {
    if ((((pcVar6[1] == 'D') && (pcVar6[2] == 'A')) && (pcVar6[3] == 'T')) && (pcVar6[4] == 'A')) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 5;
      *(char **)(iVar5 + 0x10) = pcVar6 + 5;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 5;
      if (pcVar6[5] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
        xmlPopInput(param_1);
      }
      return 1;
    }
  }
  else if (cVar1 == 'I') {
    if (pcVar6[1] == 'D') {
      iVar2 = *(int *)(param_1 + 200);
      iVar4 = *(int *)(iVar5 + 0x20);
      if (pcVar6[2] == 'R') {
        if (((pcVar6[3] == 'E') && (pcVar6[4] == 'F')) && (pcVar6[5] == 'S')) {
          *(int *)(param_1 + 200) = iVar2 + 6;
          *(int *)(iVar5 + 0x20) = iVar4 + 6;
          *(char **)(iVar5 + 0x10) = pcVar6 + 6;
          if (pcVar6[6] == '%') {
            xmlParserHandlePEReference(param_1);
          }
          if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
             (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
            xmlPopInput(param_1);
          }
          return 4;
        }
        if ((pcVar6[3] == 'E') && (pcVar6[4] == 'F')) {
          *(int *)(param_1 + 200) = iVar2 + 5;
          *(int *)(iVar5 + 0x20) = iVar4 + 5;
          *(char **)(iVar5 + 0x10) = pcVar6 + 5;
          if (pcVar6[5] == '%') {
            xmlParserHandlePEReference(param_1);
          }
          if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
             (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
            xmlPopInput(param_1);
          }
          return 3;
        }
      }
      *(int *)(param_1 + 200) = iVar2 + 2;
      *(int *)(iVar5 + 0x20) = iVar4 + 2;
      *(char **)(iVar5 + 0x10) = pcVar6 + 2;
      if (pcVar6[2] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
        xmlPopInput(param_1);
      }
      return 2;
    }
  }
  else if (cVar1 == 'E') {
    if ((pcVar6[1] == 'N') && (pcVar6[2] == 'T')) {
      if ((pcVar6[3] == 'I') && ((pcVar6[4] == 'T' && (pcVar6[5] == 'Y')))) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
        *(char **)(iVar5 + 0x10) = pcVar6 + 6;
        *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 6;
        if (pcVar6[6] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
           (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
          xmlPopInput(param_1);
        }
        return 5;
      }
      if (((pcVar6[3] == 'I') && (((pcVar6[4] == 'T' && (pcVar6[5] == 'I')) && (pcVar6[6] == 'E'))))
         && (pcVar6[7] == 'S')) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
        *(char **)(iVar5 + 0x10) = pcVar6 + 8;
        *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 8;
        if (pcVar6[8] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
           (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
          xmlPopInput(param_1);
        }
        return 6;
      }
    }
  }
  else if (((cVar1 == 'N') && (pcVar6[1] == 'M')) && (pcVar6[2] == 'T')) {
    if ((((pcVar6[3] == 'O') && (pcVar6[4] == 'K')) && (pcVar6[5] == 'E')) &&
       ((pcVar6[6] == 'N' && (pcVar6[7] == 'S')))) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
      *(char **)(iVar5 + 0x10) = pcVar6 + 8;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 8;
      if (pcVar6[8] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
        xmlPopInput(param_1);
      }
      return 8;
    }
    if (((pcVar6[3] == 'O') && ((pcVar6[4] == 'K' && (pcVar6[5] == 'E')))) && (pcVar6[6] == 'N')) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
      *(char **)(iVar5 + 0x10) = pcVar6 + 7;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 7;
      if (pcVar6[7] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
        xmlPopInput(param_1);
      }
      return 7;
    }
  }
  uVar3 = xmlParseEnumeratedType(param_1,param_2);
  return uVar3;
}
