// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPersistentModelIndex::QPersistentModelIndex、FUN_4192eecc、QArrayData::allocate、memcpy、FUN_4193bb32，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194375c
// 地址：0x4194375c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194375c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  size_t __n;
  int iVar8;
  uint uVar9;
  uint uVar10;
  void *__dest;
  QPersistentModelIndex *pQVar11;
  QPersistentModelIndex *pQVar12;
  void *__src;

  puVar5 = (uint *)*param_1;
  uVar10 = *puVar5;
  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else if (((puVar5[2] & 0x7fffffff) == param_3) && (uVar10 < 2)) {
    pQVar11 = (QPersistentModelIndex *)(puVar5[3] + puVar5[1] * 8 + (int)puVar5);
    pQVar12 = (QPersistentModelIndex *)(puVar5[3] + param_2 * 8 + (int)puVar5);
    if ((int)puVar5[1] < (int)param_2) {
      for (; pQVar12 != pQVar11; pQVar11 = pQVar11 + 8) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar11);
        QPersistentModelIndex::QPersistentModelIndex(pQVar11 + 4);
      }
    }
    else {
      for (; pQVar11 != pQVar12; pQVar12 = pQVar12 + 8) {
        FUN_4192eecc(pQVar12);
      }
    }
    puVar5[1] = param_2;
  }
  else {
    puVar5 = (uint *)QArrayData::allocate(8,4,param_3,param_4,param_1,param_2,param_3);
    iVar6 = *param_1;
    iVar3 = *(int *)(iVar6 + 0xc);
    __src = (void *)(iVar6 + iVar3);
    puVar5[1] = param_2;
    uVar2 = *(uint *)(iVar6 + 4);
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    pvVar7 = (void *)(iVar6 + iVar3 + uVar2 * 8);
    __dest = (void *)((int)puVar5 + puVar5[3]);
    if (uVar10 < 2) {
      __n = (int)pvVar7 - (int)__src;
      pQVar11 = (QPersistentModelIndex *)((int)__dest + __n);
      memcpy(__dest,__src,__n);
      iVar6 = *param_1;
      iVar3 = *(int *)(iVar6 + 4);
      if ((int)param_2 < iVar3) {
        iVar8 = *(int *)(iVar6 + 0xc);
        for (iVar1 = iVar8 + param_2 * 8 + iVar6; iVar1 != iVar8 + iVar3 * 8 + iVar6;
            iVar1 = iVar1 + 8) {
          FUN_4192eecc();
        }
      }
    }
    else {
      pvVar4 = __src;
      while (pvVar4 != pvVar7) {
        pvVar4 = (void *)((int)pvVar4 + 8);
        FUN_4193bb32();
      }
      pQVar11 = (QPersistentModelIndex *)((int)__dest + ((int)pvVar4 - (int)__src));
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar9 = puVar5[1];
      uVar2 = puVar5[3];
      for (; pQVar11 != (QPersistentModelIndex *)((int)puVar5 + uVar2 + uVar9 * 8);
          pQVar11 = pQVar11 + 8) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar11);
        QPersistentModelIndex::QPersistentModelIndex(pQVar11 + 4);
      }
    }
    *(byte *)((int)puVar5 + 0xb) =
         *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar5 != (uint *)*param_1) {
    iVar3 = FUN_4186e0b6();
    if (iVar3 == 0) {
      if ((param_3 == 0) || (1 < uVar10)) {
        FUN_4193cd38();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,4);
      }
    }
    *param_1 = (int)puVar5;
  }
  return;
}
