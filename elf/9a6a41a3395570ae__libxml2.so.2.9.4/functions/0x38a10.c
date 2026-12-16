// 功能：实现 xmlSkipBlankChars：处理相关业务逻辑；调用 xmlParserInputGrow、xmlNextChar、xmlParserHandlePEReference、xmlPopInput，操作全局量 LAB_00038ace、LAB_00038b08，根据条件分支处理，包含循环遍历。
// 名称：xmlSkipBlankChars
// 地址：0x38a10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSkipBlankChars(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  if ((*(int *)(param_1 + 0x28) == 1) && (*(int *)(param_1 + 0xac) != 3)) {
    iVar6 = *(int *)(param_1 + 0x24);
    iVar3 = 0;
    pbVar4 = *(byte **)(iVar6 + 0x10);
    bVar2 = *pbVar4;
LAB_00038ace:
    bVar7 = 0x1f < bVar2;
    if (bVar2 != 0x20) {
      bVar7 = bVar2 != 9;
    }
    if (!bVar7 || (bVar2 == 0x20 || bVar2 == 10)) goto LAB_00038b08;
LAB_00038ada:
    if (bVar2 != 0xd) {
      *(byte **)(iVar6 + 0x10) = pbVar4;
      return iVar3;
    }
    do {
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      while( true ) {
        bVar2 = pbVar4[1];
        iVar3 = iVar3 + 1;
        pbVar4 = pbVar4 + 1;
        if (bVar2 != 0) goto LAB_00038ace;
        *(byte **)(iVar6 + 0x10) = pbVar4;
        xmlParserInputGrow(iVar6,0xfa,0,pbVar4,param_4);
        iVar6 = *(int *)(param_1 + 0x24);
        pbVar4 = *(byte **)(iVar6 + 0x10);
        bVar2 = *pbVar4;
        bVar7 = 0x1f < bVar2;
        if (bVar2 != 0x20) {
          bVar7 = bVar2 != 9;
        }
        if (bVar7 && (bVar2 != 0x20 && bVar2 != 10)) goto LAB_00038ada;
LAB_00038b08:
        if (bVar2 != 10) break;
        *(undefined4 *)(iVar6 + 0x20) = 1;
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 1;
      }
    } while( true );
  }
  iVar6 = 0;
  do {
    iVar3 = *(int *)(param_1 + 0x24);
    uVar1 = (uint)**(byte **)(iVar3 + 0x10);
    uVar5 = uVar1 - 9;
    if (((uVar5 & 0xff) < 0x18) && ((int)((0x800013U >> (uVar5 & 0xff)) << 0x1f) < 0)) {
      do {
        if (*(int *)(param_1 + 0xac) == -1) goto LAB_00038a5e;
        xmlNextChar(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
        iVar6 = iVar6 + 1;
        uVar1 = (uint)**(byte **)(iVar3 + 0x10);
        uVar5 = uVar1 - 9;
        if (0x17 < (uVar5 & 0xff)) goto LAB_00038a5e;
      } while ((int)((0x800013U >> (uVar5 & 0xff)) << 0x1f) < 0);
      if (uVar1 == 0) goto LAB_00038a76;
LAB_00038a98:
      uVar1 = (uint)**(byte **)(iVar3 + 0x10);
    }
    else {
LAB_00038a5e:
      if (uVar1 != 0) goto LAB_00038a98;
LAB_00038a76:
      do {
        if ((*(int *)(param_1 + 0x28) < 2) || (*(int *)(param_1 + 0xac) == 5)) {
          if (**(char **)(iVar3 + 0x10) == '%') {
            xmlParserHandlePEReference(param_1);
            return iVar6;
          }
          return iVar6;
        }
        xmlPopInput(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
        uVar1 = (uint)**(byte **)(iVar3 + 0x10);
      } while (uVar1 == 0);
      uVar5 = uVar1 - 9;
    }
    if (uVar1 == 0x25) {
      xmlParserHandlePEReference(param_1);
    }
    if ((0x17 < uVar5) || (-1 < (int)((0x800013U >> (uVar5 & 0xff)) << 0x1f))) {
      return iVar6;
    }
    if (*(int *)(param_1 + 0xac) == -1) {
      return iVar6;
    }
  } while( true );
}
