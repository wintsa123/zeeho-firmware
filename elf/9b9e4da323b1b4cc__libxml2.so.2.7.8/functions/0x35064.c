// 功能：实现 xmlSkipBlankChars：处理相关业务逻辑；调用 xmlParserInputGrow、xmlNextChar、xmlPopInput、xmlParserHandlePEReference，操作全局量 LAB_000350d4，根据条件分支处理，包含循环遍历。
// 名称：xmlSkipBlankChars
// 地址：0x35064
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSkipBlankChars(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  if ((*(int *)(param_1 + 0x28) == 1) && (*(int *)(param_1 + 0xac) != 3)) {
    iVar6 = 0;
    pbVar5 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    do {
      uVar3 = (uint)*pbVar5;
      iVar2 = *(int *)(param_1 + 0x24);
      if (uVar3 != 0x20) {
        if (uVar3 - 9 < 2) {
          if (uVar3 == 10) {
            *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
            *(undefined4 *)(iVar2 + 0x20) = 1;
          }
        }
        else if (uVar3 != 0xd) {
          *(byte **)(iVar2 + 0x10) = pbVar5;
          return iVar6;
        }
      }
      pbVar4 = pbVar5 + 1;
      iVar6 = iVar6 + 1;
      if (pbVar5[1] == 0) {
        *(byte **)(iVar2 + 0x10) = pbVar4;
        xmlParserInputGrow(iVar2,0xfa,pbVar4,0,param_4);
        pbVar4 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      pbVar5 = pbVar4;
    } while( true );
  }
  iVar6 = 0;
  do {
    bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    while( true ) {
      uVar3 = (uint)bVar1;
      if (0x17 < uVar3 - 9) break;
      if (-1 < (int)((0x800013U >> (uVar3 - 9 & 0xff)) << 0x1f)) goto LAB_000350d4;
      iVar6 = iVar6 + 1;
      xmlNextChar(param_1);
      bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    while (((uVar3 == 0 && (1 < *(int *)(param_1 + 0x28))) && (*(int *)(param_1 + 0xac) != 5))) {
      xmlPopInput(param_1);
      uVar3 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    }
LAB_000350d4:
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '%') {
      xmlParserHandlePEReference(param_1);
    }
    if ((0x17 < uVar3 - 9) || (-1 < (int)((0x800013U >> (uVar3 - 9 & 0xff)) << 0x1f))) {
      return iVar6;
    }
  } while( true );
}
