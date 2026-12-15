// 功能：QAbstractItemModelPrivate：移除 PersistentIndexData。
// 名称：removePersistentIndexData
// 地址：0x4157d950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::removePersistentIndexData(QPersistentModelIndexData*) */

void QAbstractItemModelPrivate::removePersistentIndexData(QPersistentModelIndexData *param_1)

{
  QPersistentModelIndexData *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QHashData *pQVar6;
  int *piVar7;
  QHashData *this;
  undefined1 local_24 [8];

  iVar2 = FUN_4157fc0e();
  if ((iVar2 != 0) && (*(int *)(*(int *)(param_1 + 0x44) + 0xc) != 0)) {
    FUN_4157fddc(param_1 + 0x44);
    piVar3 = (int *)FUN_4157ff8e(param_1 + 0x44);
    if (*piVar3 != *(int *)(param_1 + 0x44)) {
      do {
        piVar7 = (int *)*piVar3;
        this = *(QHashData **)(param_1 + 0x44);
        pQVar6 = (QHashData *)*piVar7;
        if (pQVar6 == this) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_4157fc28(pQVar6 + 8,piVar7 + 2);
        }
        QHashData::freeNode(this,piVar7);
        *piVar3 = (int)pQVar6;
        pQVar6 = *(QHashData **)(param_1 + 0x44);
        iVar5 = *(int *)(pQVar6 + 0xc);
        *(int *)(pQVar6 + 0xc) = iVar5 + -1;
      } while (iVar2 != 0);
      if (iVar5 + -1 <= *(int *)(pQVar6 + 0x18) >> 3) {
        iVar2 = (int)*(short *)(pQVar6 + 0x14);
        if (iVar2 < *(short *)(pQVar6 + 0x16)) {
          iVar5 = *(short *)(pQVar6 + 0x16) + -2;
          if (iVar2 < iVar5) {
            iVar2 = iVar5;
          }
          QHashData::rehash(pQVar6,iVar2);
        }
      }
    }
  }
  pQVar1 = param_1 + 0x48;
  iVar2 = *(int *)(*(int *)pQVar1 + 4);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar5 = FUN_415806d8(pQVar1);
    iVar5 = FUN_4157fcaa(iVar5 + iVar2 * 4,local_24,0);
    if (-1 < iVar5) {
      iVar4 = FUN_415806d8(pQVar1);
      FUN_4158054c(iVar4 + iVar2 * 4,iVar5);
    }
  }
  pQVar1 = param_1 + 0x4c;
  iVar2 = *(int *)(*(int *)pQVar1 + 4);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar5 = FUN_415806d8(pQVar1);
    iVar5 = FUN_4157fcaa(iVar5 + iVar2 * 4,local_24,0);
    if (-1 < iVar5) {
      iVar4 = FUN_415806d8(pQVar1);
      FUN_4158054c(iVar4 + iVar2 * 4,iVar5);
    }
  }
  return;
}
