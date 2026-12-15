// 功能：QMetaType：注销 ConverterFunction。
// 名称：unregisterConverterFunction
// 地址：0x415a2430
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::unregisterConverterFunction(int, int) */

void QMetaType::unregisterConverterFunction(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  QHashData *pQVar5;
  bool bVar6;
  int local_24;
  int local_20;
  int iStack_1c;

  if (-2 < DAT_4178d8f4) {
    local_24 = param_2;
    iVar1 = FUN_4159f96c();
    local_24 = iVar1;
    local_20 = param_1;
    iStack_1c = param_2;
    FUN_4159f6e2(&local_24);
    if (*(int *)(*(int *)(iVar1 + 4) + 0xc) != 0) {
      FUN_415a4e18(iVar1 + 4);
      piVar2 = (int *)FUN_415a4e68(iVar1 + 4,&local_20,0);
      if (*piVar2 != *(int *)(iVar1 + 4)) {
        do {
          puVar3 = (undefined4 *)*piVar2;
          pQVar5 = (QHashData *)*puVar3;
          if ((pQVar5 == *(QHashData **)(iVar1 + 4)) || (*(int *)(pQVar5 + 8) != puVar3[2])) {
            bVar6 = false;
          }
          else {
            bVar6 = *(int *)(pQVar5 + 0xc) == puVar3[3];
          }
          QHashData::freeNode(*(QHashData **)(iVar1 + 4),puVar3);
          *piVar2 = (int)pQVar5;
          pQVar5 = *(QHashData **)(iVar1 + 4);
          iVar4 = *(int *)(pQVar5 + 0xc);
          *(int *)(pQVar5 + 0xc) = iVar4 + -1;
        } while (bVar6);
        if (iVar4 + -1 <= *(int *)(pQVar5 + 0x18) >> 3) {
          iVar1 = (int)*(short *)(pQVar5 + 0x14);
          if (iVar1 < *(short *)(pQVar5 + 0x16)) {
            iVar4 = *(short *)(pQVar5 + 0x16) + -2;
            if (iVar1 < iVar4) {
              iVar1 = iVar4;
            }
            QHashData::rehash(pQVar5,iVar1);
          }
        }
      }
    }
    FUN_4159f6cc(&local_24);
  }
  return;
}
