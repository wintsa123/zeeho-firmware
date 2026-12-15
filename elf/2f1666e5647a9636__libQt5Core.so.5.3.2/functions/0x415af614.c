// 功能：QSignalMapper：移除 Mappings。
// 名称：removeMappings
// 地址：0x415af614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::removeMappings(QObject*) */

void __thiscall QSignalMapper::removeMappings(QSignalMapper *this,QObject *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  QHashData *pQVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  QObject *local_1c;

  iVar3 = *(int *)(this + 4);
  local_1c = param_1;
  if (*(int *)(*(int *)(iVar3 + 0x40) + 0xc) != 0) {
    FUN_415afaf8(iVar3 + 0x40);
    piVar1 = (int *)FUN_415afb48(iVar3 + 0x40,&local_1c,0);
    if (*piVar1 != *(int *)(iVar3 + 0x40)) {
      do {
        puVar2 = (undefined4 *)*piVar1;
        pQVar4 = (QHashData *)*puVar2;
        if (pQVar4 == *(QHashData **)(iVar3 + 0x40)) {
          bVar7 = false;
        }
        else {
          bVar7 = *(int *)(pQVar4 + 8) == puVar2[2];
        }
        QHashData::freeNode(*(QHashData **)(iVar3 + 0x40),puVar2);
        *piVar1 = (int)pQVar4;
        pQVar4 = *(QHashData **)(iVar3 + 0x40);
        *(int *)(pQVar4 + 0xc) = *(int *)(pQVar4 + 0xc) + -1;
      } while (bVar7);
      QHashData::hasShrunk(pQVar4);
    }
  }
  if (*(int *)(*(int *)(iVar3 + 0x44) + 0xc) != 0) {
    FUN_415afb8c(iVar3 + 0x44);
    piVar1 = (int *)FUN_415afbdc(iVar3 + 0x44,&local_1c,0);
    if (*piVar1 != *(int *)(iVar3 + 0x44)) {
      do {
        piVar5 = (int *)*piVar1;
        iVar6 = *piVar5;
        if (iVar6 == *(int *)(iVar3 + 0x44)) {
          bVar7 = false;
        }
        else {
          bVar7 = *(int *)(iVar6 + 8) == piVar5[2];
        }
        FUN_414d7bdc(piVar5 + 3);
        QHashData::freeNode(*(QHashData **)(iVar3 + 0x44),piVar5);
        *piVar1 = iVar6;
        pQVar4 = *(QHashData **)(iVar3 + 0x44);
        *(int *)(pQVar4 + 0xc) = *(int *)(pQVar4 + 0xc) + -1;
      } while (bVar7);
      QHashData::hasShrunk(pQVar4);
    }
  }
  if (*(int *)(*(int *)(iVar3 + 0x48) + 0xc) != 0) {
    FUN_415afc98(iVar3 + 0x48);
    piVar1 = (int *)FUN_415afce8(iVar3 + 0x48,&local_1c,0);
    if (*piVar1 != *(int *)(iVar3 + 0x48)) {
      do {
        puVar2 = (undefined4 *)*piVar1;
        pQVar4 = (QHashData *)*puVar2;
        if (pQVar4 == *(QHashData **)(iVar3 + 0x48)) {
          bVar7 = false;
        }
        else {
          bVar7 = *(int *)(pQVar4 + 8) == puVar2[2];
        }
        QHashData::freeNode(*(QHashData **)(iVar3 + 0x48),puVar2);
        *piVar1 = (int)pQVar4;
        pQVar4 = *(QHashData **)(iVar3 + 0x48);
        *(int *)(pQVar4 + 0xc) = *(int *)(pQVar4 + 0xc) + -1;
      } while (bVar7);
      QHashData::hasShrunk(pQVar4);
    }
  }
  if (*(int *)(*(int *)(iVar3 + 0x4c) + 0xc) != 0) {
    FUN_415afd2c(iVar3 + 0x4c);
    piVar1 = (int *)FUN_415afd7c(iVar3 + 0x4c,&local_1c,0);
    if (*piVar1 != *(int *)(iVar3 + 0x4c)) {
      do {
        puVar2 = (undefined4 *)*piVar1;
        pQVar4 = (QHashData *)*puVar2;
        if (pQVar4 == *(QHashData **)(iVar3 + 0x4c)) {
          bVar7 = false;
        }
        else {
          bVar7 = *(int *)(pQVar4 + 8) == puVar2[2];
        }
        QHashData::freeNode(*(QHashData **)(iVar3 + 0x4c),puVar2);
        *piVar1 = (int)pQVar4;
        pQVar4 = *(QHashData **)(iVar3 + 0x4c);
        *(int *)(pQVar4 + 0xc) = *(int *)(pQVar4 + 0xc) + -1;
      } while (bVar7);
      QHashData::hasShrunk(pQVar4);
    }
  }
  return;
}
