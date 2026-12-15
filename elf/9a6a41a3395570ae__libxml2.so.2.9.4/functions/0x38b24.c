// 功能：实现 xmlParseCharRef：解析输入并执行相应处理流程；调用 FUN_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00037af0，使用字符串 "xmlParseCharRef: invalid xmlChar value %d "，并访问全局量 LAB_00038b40，根据条件分支处理。
// 名称：xmlParseCharRef
// 地址：0x38b24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlParseCharRef(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;

  iVar3 = *(int *)(param_1 + 0x24);
  pcVar5 = *(char **)(iVar3 + 0x10);
  if ((*pcVar5 != '&') || (pcVar5[1] != '#')) {
    FUN_00035ac8(param_1,8,0);
    uVar1 = 0;
    goto LAB_00038b40;
  }
  if (pcVar5[2] == 'x') {
    iVar7 = *(int *)(iVar3 + 0x20);
    pbVar2 = (byte *)(pcVar5 + 3);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
    *(byte **)(iVar3 + 0x10) = pbVar2;
    *(int *)(iVar3 + 0x20) = iVar7 + 3;
    bVar4 = pcVar5[3];
    if (bVar4 == 0x25) {
      xmlParserHandlePEReference();
      iVar3 = *(int *)(param_1 + 0x24);
      pbVar2 = *(byte **)(iVar3 + 0x10);
      bVar4 = *pbVar2;
    }
    if (bVar4 == 0) {
      iVar3 = xmlParserInputGrow(iVar3,0xfa);
      if (iVar3 < 1) {
        xmlPopInput(param_1);
      }
      iVar3 = *(int *)(param_1 + 0x24);
      pbVar2 = *(byte **)(iVar3 + 0x10);
    }
    if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar3 + 0x14) - (int)pbVar2 < 0xfa)) {
      FUN_00037af0(param_1);
      iVar3 = *(int *)(param_1 + 0x24);
      pbVar2 = *(byte **)(iVar3 + 0x10);
    }
    uVar6 = (uint)*pbVar2;
    if (uVar6 != 0x3b) {
      uVar1 = 0;
      iVar7 = 1;
      uVar8 = uVar1;
LAB_00038cf6:
      if (9 < uVar6 - 0x30) goto LAB_00038d4e;
      do {
        uVar1 = (uVar6 + uVar1 * 0x10) - 0x30;
        while( true ) {
          if (0x10ffff < uVar1) {
            uVar8 = uVar1;
          }
          xmlNextChar(param_1);
          iVar3 = *(int *)(param_1 + 0x24);
          pbVar2 = *(byte **)(iVar3 + 0x10);
          uVar6 = (uint)*pbVar2;
          if (uVar6 == 0x3b) goto LAB_00038c1c;
          if (iVar7 < 0x14) {
            iVar7 = iVar7 + 2;
            goto LAB_00038cf6;
          }
          if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar3 + 0x14) - (int)pbVar2 < 0xfa)) {
            FUN_00037af0(param_1);
          }
          if (*(int *)(param_1 + 0xac) == -1) {
            return 0;
          }
          iVar7 = 0;
          uVar6 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
          if (uVar6 - 0x30 < 10) break;
LAB_00038d4e:
          if (uVar6 - 0x61 < 6) {
            if (0x13 < iVar7) {
LAB_00038d5a:
              FUN_00035ac8(param_1,6,0);
              iVar3 = *(int *)(param_1 + 0x24);
              pbVar2 = *(byte **)(iVar3 + 0x10);
              if (*pbVar2 != 0x3b) goto LAB_00038c14;
              uVar1 = 0;
              goto LAB_00038c1c;
            }
            uVar1 = (uVar6 + uVar1 * 0x10) - 0x57;
          }
          else {
            if (0x13 < iVar7 || 5 < uVar6 - 0x41) goto LAB_00038d5a;
            uVar1 = (uVar6 + uVar1 * 0x10) - 0x37;
          }
        }
      } while( true );
    }
LAB_00038dce:
    uVar8 = 0;
    uVar1 = 0;
  }
  else {
    iVar7 = *(int *)(iVar3 + 0x20);
    pbVar2 = (byte *)(pcVar5 + 2);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
    *(byte **)(iVar3 + 0x10) = pbVar2;
    *(int *)(iVar3 + 0x20) = iVar7 + 2;
    bVar4 = pcVar5[2];
    if (bVar4 == 0x25) {
      xmlParserHandlePEReference();
      iVar3 = *(int *)(param_1 + 0x24);
      pbVar2 = *(byte **)(iVar3 + 0x10);
      bVar4 = *pbVar2;
    }
    if (bVar4 == 0) {
      iVar3 = xmlParserInputGrow(iVar3,0xfa);
      if (iVar3 < 1) {
        xmlPopInput(param_1);
      }
      iVar3 = *(int *)(param_1 + 0x24);
      pbVar2 = *(byte **)(iVar3 + 0x10);
    }
    if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar3 + 0x14) - (int)pbVar2 < 0xfa)) {
      FUN_00037af0(param_1);
      iVar3 = *(int *)(param_1 + 0x24);
      pbVar2 = *(byte **)(iVar3 + 0x10);
    }
    uVar6 = (uint)*pbVar2;
    if (uVar6 == 0x3b) goto LAB_00038dce;
    uVar1 = 0;
    uVar8 = uVar1;
    iVar7 = 1;
    while (uVar1 = (uVar1 * 10 + uVar6) - 0x30, uVar6 - 0x30 < 10) {
      xmlNextChar();
      iVar3 = *(int *)(param_1 + 0x24);
      if (0x10ffff < uVar1) {
        uVar8 = uVar1;
      }
      pbVar2 = *(byte **)(iVar3 + 0x10);
      uVar6 = (uint)*pbVar2;
      if (uVar6 == 0x3b) goto LAB_00038c1c;
      bVar9 = 0x13 < iVar7;
      iVar7 = iVar7 + 2;
      if (bVar9) {
        iVar7 = 0;
        if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar3 + 0x14) - (int)pbVar2 < 0xfa)) {
          FUN_00037af0(param_1);
        }
        if (*(int *)(param_1 + 0xac) == -1) {
          return 0;
        }
        uVar6 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      }
    }
    FUN_00035ac8(param_1,7,0);
    iVar3 = *(int *)(param_1 + 0x24);
    pbVar2 = *(byte **)(iVar3 + 0x10);
    if (*pbVar2 != 0x3b) {
LAB_00038c14:
      uVar1 = 0;
      goto LAB_00038b40;
    }
    uVar1 = 0;
  }
LAB_00038c1c:
  iVar7 = *(int *)(param_1 + 200);
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  *(int *)(param_1 + 200) = iVar7 + 1;
  *(byte **)(iVar3 + 0x10) = pbVar2 + 1;
  if (uVar1 < 0x100) {
    if (1 < uVar1 - 9 && (uVar1 != 0xd && uVar1 < 0x20)) goto LAB_00038b40;
  }
  else {
    uVar6 = uVar1 - 0x100;
    bVar9 = uVar6 == 0xd700;
    if (0xd6ff < uVar6) {
      bVar9 = uVar1 - 0xe000 == 0x1ffd;
    }
    if ((0xd6ff < uVar6 && 0x1ffc < uVar1 - 0xe000) && !bVar9) {
      if ((uVar1 - 0x10000 < 0x100000) && (uVar8 == 0)) {
        return uVar1;
      }
      goto LAB_00038b40;
    }
  }
  if (uVar8 == 0) {
    return uVar1;
  }
LAB_00038b40:
  FUN_00036aa4(param_1,9,"xmlParseCharRef: invalid xmlChar value %d\n",uVar1);
  return 0;
}
