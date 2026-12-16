// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex::~QPersistentModelIndex、QArrayData::allocate、memcpy、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbeb10
// 地址：0x41bbeb10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbeb10(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  QPersistentModelIndex *pQVar1;
  QPersistentModelIndex *pQVar2;
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  QPersistentModelIndex *pQVar7;
  int iVar8;
  QPersistentModelIndex *pQVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  uint uVar12;
  QPersistentModelIndex *pQVar13;

  puVar5 = (uint *)*param_1;
  uVar12 = *puVar5;
  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else if (((puVar5[2] & 0x7fffffff) == param_3) && (uVar12 < 2)) {
    pQVar7 = (QPersistentModelIndex *)(puVar5[3] + puVar5[1] * 4 + (int)puVar5);
    pQVar13 = (QPersistentModelIndex *)(puVar5[3] + param_2 * 4 + (int)puVar5);
    if ((int)puVar5[1] < (int)param_2) {
      for (; pQVar13 != pQVar7; pQVar7 = pQVar7 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar7);
      }
    }
    else {
      for (; pQVar7 != pQVar13; pQVar13 = pQVar13 + 4) {
        QPersistentModelIndex::~QPersistentModelIndex(pQVar13);
      }
    }
    puVar5[1] = param_2;
  }
  else {
    puVar5 = (uint *)QArrayData::allocate(4,4,param_3,param_4,param_1,param_2,param_3);
    iVar8 = *param_1;
    iVar4 = *(int *)(iVar8 + 0xc);
    pQVar13 = (QPersistentModelIndex *)(iVar8 + iVar4);
    puVar5[1] = param_2;
    uVar6 = *(uint *)(iVar8 + 4);
    if ((int)param_2 <= (int)uVar6) {
      uVar6 = param_2;
    }
    pQVar9 = (QPersistentModelIndex *)(iVar8 + iVar4 + uVar6 * 4);
    pQVar7 = (QPersistentModelIndex *)(puVar5[3] + (int)puVar5);
    if (uVar12 < 2) {
      __n = (int)pQVar9 - (int)pQVar13;
      pQVar9 = pQVar7 + __n;
      memcpy(pQVar7,pQVar13,__n);
      iVar8 = *param_1;
      iVar4 = *(int *)(iVar8 + 4);
      if ((int)param_2 < iVar4) {
        iVar10 = *(int *)(iVar8 + 0xc);
        for (pQVar13 = (QPersistentModelIndex *)(iVar10 + param_2 * 4 + iVar8);
            pQVar13 != (QPersistentModelIndex *)(iVar10 + iVar4 * 4 + iVar8); pQVar13 = pQVar13 + 4)
        {
          QPersistentModelIndex::~QPersistentModelIndex(pQVar13);
        }
      }
    }
    else {
      this = pQVar7;
      pQVar3 = pQVar13;
      while (pQVar3 != pQVar9) {
        pQVar1 = this + 4;
        pQVar2 = pQVar3 + 4;
        QPersistentModelIndex::QPersistentModelIndex(this,pQVar3);
        pQVar3 = pQVar2;
        this = pQVar1;
      }
      pQVar9 = pQVar7 + ((int)pQVar3 - (int)pQVar13);
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar11 = puVar5[1];
      uVar6 = puVar5[3];
      for (; pQVar9 != (QPersistentModelIndex *)((int)puVar5 + uVar6 + uVar11 * 4);
          pQVar9 = pQVar9 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar9);
      }
    }
    *(byte *)((int)puVar5 + 0xb) =
         *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar5 != (uint *)*param_1) {
    iVar4 = FUN_41ad6ab4();
    if (iVar4 == 0) {
      if ((param_3 == 0) || (1 < uVar12)) {
        FUN_41bba836();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar5;
  }
  return;
}
