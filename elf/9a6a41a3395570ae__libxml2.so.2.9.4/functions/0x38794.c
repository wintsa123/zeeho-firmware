// 功能：实现 xmlParserHandlePEReference：解析输入并执行相应处理流程；调用 FUN_00035ac8、xmlNextChar、xmlParseName、__xmlParserDebugEntities、__xmlGenericError，使用字符串 "PEReference: %s "，并访问全局量 LAB_00035898_1，按多分支选择处理路径。
// 名称：xmlParserHandlePEReference
// 地址：0x38794
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserHandlePEReference(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  code *pcVar9;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  if (**(char **)(param_1[9] + 0x10) != '%') {
    return;
  }
  switch(param_1[0x2b]) {
  case 0:
  case 1:
  case 4:
    FUN_00035ac8(param_1,0x13,0);
    break;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
    break;
  case 3:
    if ((param_1[0x18] == 0) && (param_1[10] == 1)) {
      return;
    }
    bVar1 = (*(char **)(param_1[9] + 0x10))[1];
    if (bVar1 == 0xd || ((bVar1 & 0xdf) == 0 || bVar1 - 9 < 2)) {
      return;
    }
  default:
    xmlNextChar(param_1);
    iVar2 = xmlParseName(param_1);
    piVar3 = (int *)__xmlParserDebugEntities();
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar9 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar9)(*puVar4,"PEReference: %s\n",iVar2);
    }
    if (iVar2 == 0) {
      FUN_00035ac8(param_1,0x18,0);
    }
    else if (**(char **)(param_1[9] + 0x10) == ';') {
      xmlNextChar(param_1);
      if ((*param_1 == 0) || (pcVar9 = *(code **)(*param_1 + 0x60), pcVar9 == (code *)0x0)) {
        if (param_1[0x2b] == -1) {
          return;
        }
      }
      else {
        iVar5 = (*pcVar9)(param_1[1],iVar2);
        if (param_1[0x2b] == -1) {
          return;
        }
        if (iVar5 != 0) {
          if (*(undefined1 **)(param_1[9] + 0x28) != &LAB_00035898_1) {
            uVar6 = FUN_00036444(param_1,iVar5);
            xmlPushInput(param_1,uVar6);
            return;
          }
          if (1 < *(int *)(iVar5 + 0x30) - 4U) {
            FUN_00036b28(param_1,0x1e,"PEReference: %s is not a parameter entity\n",iVar2);
            return;
          }
          if ((((*(int *)(iVar5 + 0x30) == 5) && ((param_1[0x5a] & 0x1eU) == 0)) &&
              (param_1[4] == 0)) && (param_1[0x1a] == 0)) {
            return;
          }
          uVar6 = xmlNewEntityInputStream(param_1,iVar5);
          iVar2 = xmlPushInput(param_1,uVar6);
          if (iVar2 < 0) {
            return;
          }
          if ((param_1[0x49] == 0) &&
             (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
            FUN_00037af0(param_1);
          }
          if (param_1[0x2b] == -1) {
            return;
          }
          puVar7 = *(undefined1 **)(param_1[9] + 0x10);
          if (3 < *(int *)(param_1[9] + 0x14) - (int)puVar7) {
            local_14 = *puVar7;
            local_13 = puVar7[1];
            local_12 = puVar7[2];
            local_11 = puVar7[3];
            iVar2 = xmlDetectCharEncoding(&local_14,4);
            if (iVar2 != 0) {
              xmlSwitchEncoding(param_1,iVar2);
            }
          }
          if (*(int *)(iVar5 + 0x30) != 5) {
            return;
          }
          pcVar8 = *(char **)(param_1[9] + 0x10);
          if (*pcVar8 != '<') {
            return;
          }
          if (pcVar8[1] != '?') {
            return;
          }
          if (pcVar8[2] != 'x') {
            return;
          }
          if (pcVar8[3] != 'm') {
            return;
          }
          if (pcVar8[4] != 'l') {
            return;
          }
          if (0x17 < (byte)(pcVar8[5] - 9)) {
            return;
          }
          if ((int)((0x800013U >> (uint)(byte)(pcVar8[5] - 9)) << 0x1f) < 0) {
            xmlParseTextDecl(param_1);
            return;
          }
          return;
        }
      }
      if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
        FUN_00036b28(param_1,0x1a,"PEReference: %%%s; not found\n",iVar2);
      }
      else {
        if ((param_1[0x1a] == 0) || (param_1[0x1c] == 0)) {
          FUN_00037560(param_1,0x1b,"PEReference: %%%s; not found\n",iVar2,0);
        }
        else {
          FUN_00036234(param_1,0x1b,"PEReference: %%%s; not found\n",iVar2,0);
        }
        param_1[0x19] = 0;
      }
      FUN_00039a80(param_1,0,0);
    }
    else {
      FUN_00035ac8(param_1,0x19,0);
    }
    break;
  case 0xe:
    FUN_00035ac8(param_1,0x14,0);
    break;
  case -1:
    FUN_00035ac8(param_1,0x12,0);
  }
  return;
}
