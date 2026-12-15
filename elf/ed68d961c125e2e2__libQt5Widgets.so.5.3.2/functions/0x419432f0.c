// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4193c748、QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex::~QPersistentModelIndex、FUN_419432e2、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419432f0
// 地址：0x419432f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419432f0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  QPersistentModelIndex *pQVar1;
  QPersistentModelIndex *pQVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  QPersistentModelIndex *pQVar5;
  uint *puVar6;
  QPersistentModelIndex *pQVar7;
  uint uVar8;
  QPersistentModelIndex *__dest;
  QPersistentModelIndex *pQVar9;
  undefined8 uVar10;

  puVar6 = (uint *)*param_1;
  uVar8 = *puVar6;
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((puVar6[2] & 0x7fffffff) == param_3) && (uVar8 < 2)) {
    pQVar9 = (QPersistentModelIndex *)
             FUN_4193c748(puVar6,param_4,param_3,puVar6[2] & 0x7fffffff,param_1,param_2,param_3);
    iVar3 = param_2 * 4 + puVar6[3];
    if ((int)puVar6[1] < (int)param_2) {
      for (; (QPersistentModelIndex *)((int)puVar6 + iVar3) != pQVar9; pQVar9 = pQVar9 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar9);
      }
    }
    else {
      for (pQVar4 = (QPersistentModelIndex *)((int)puVar6 + iVar3); pQVar4 != pQVar9;
          pQVar4 = pQVar4 + 4) {
        QPersistentModelIndex::~QPersistentModelIndex(pQVar4);
      }
    }
    puVar6[1] = param_2;
  }
  else {
    puVar6 = (uint *)FUN_419432e2(param_3);
    puVar6[1] = param_2;
    iVar3 = *param_1;
    pQVar9 = (QPersistentModelIndex *)(iVar3 + *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      pQVar4 = (QPersistentModelIndex *)FUN_4193c748();
    }
    else {
      pQVar4 = (QPersistentModelIndex *)(*(int *)(iVar3 + 0xc) + param_2 * 4 + iVar3);
    }
    __dest = (QPersistentModelIndex *)((int)puVar6 + puVar6[3]);
    if (uVar8 < 2) {
      pQVar7 = __dest + ((int)pQVar4 - (int)pQVar9);
      memcpy(__dest,pQVar9,(int)pQVar4 - (int)pQVar9);
      iVar3 = *param_1;
      if ((int)param_2 < *(int *)(iVar3 + 4)) {
        uVar10 = FUN_4193c748(iVar3,*(int *)(iVar3 + 0xc) + param_2 * 4 + iVar3);
        for (pQVar9 = (QPersistentModelIndex *)((ulonglong)uVar10 >> 0x20);
            (QPersistentModelIndex *)uVar10 != pQVar9; pQVar9 = pQVar9 + 4) {
          QPersistentModelIndex::~QPersistentModelIndex(pQVar9);
        }
      }
    }
    else {
      pQVar7 = __dest;
      pQVar5 = pQVar9;
      while (pQVar5 != pQVar4) {
        pQVar1 = pQVar7 + 4;
        pQVar2 = pQVar5 + 4;
        QPersistentModelIndex::QPersistentModelIndex(pQVar7,pQVar5);
        pQVar5 = pQVar2;
        pQVar7 = pQVar1;
      }
      pQVar7 = __dest + ((int)pQVar5 - (int)pQVar9);
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      pQVar9 = (QPersistentModelIndex *)FUN_4193c748(puVar6);
      for (; pQVar9 != pQVar7; pQVar7 = pQVar7 + 4) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar7);
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar6 != (uint *)*param_1) {
    iVar3 = FUN_4186e0b6();
    if (iVar3 == 0) {
      if ((param_3 == 0) || (1 < uVar8)) {
        FUN_4193c816();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar6;
  }
  return;
}
