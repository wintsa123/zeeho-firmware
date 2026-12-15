// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_414d7bdc、QArrayData::allocate、qBadAlloc、memcpy、FUN_414d5462，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cb24c
// 地址：0x415cb24c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb24c(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  undefined4 *__dest;
  undefined4 *puVar12;
  undefined4 *puVar13;
  size_t __n;

  puVar10 = (undefined1 *)*param_1;
  uVar2 = *(uint *)puVar10;
  ppuVar11 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar10 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar10 + 8) & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    puVar6 = (undefined4 *)
             (*(uint *)((int)puVar10 + 0xc) + *(uint *)((int)puVar10 + 4) * 4 + (int)puVar10);
    puVar12 = (undefined4 *)(*(uint *)((int)puVar10 + 0xc) + param_2 * 4 + (int)puVar10);
    if ((int)*(uint *)((int)puVar10 + 4) < (int)param_2) {
      for (; puVar6 != puVar12; puVar6 = puVar6 + 1) {
        *puVar6 = QArrayData::shared_null;
      }
    }
    else {
      for (; puVar6 != puVar12; puVar12 = puVar12 + 1) {
        FUN_414d7bdc();
      }
    }
    *(uint *)((int)puVar10 + 4) = param_2;
  }
  else {
    puVar10 = (undefined1 *)QArrayData::allocate(4,4,param_3);
    if ((uint *)puVar10 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar5 = *param_1;
    *(uint *)((int)puVar10 + 4) = param_2;
    uVar3 = *(uint *)(iVar5 + 4);
    puVar12 = (undefined4 *)(iVar5 + *(int *)(iVar5 + 0xc));
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    puVar6 = (undefined4 *)(iVar5 + *(int *)(iVar5 + 0xc) + uVar3 * 4);
    __dest = (undefined4 *)((int)puVar10 + *(uint *)((int)puVar10 + 0xc));
    if (uVar2 < 2) {
      __n = (int)puVar6 - (int)puVar12;
      puVar6 = (undefined4 *)((int)__dest + __n);
      memcpy(__dest,puVar12,__n);
      iVar7 = *param_1;
      iVar5 = *(int *)(iVar7 + 4);
      if ((int)param_2 < iVar5) {
        iVar8 = *(int *)(iVar7 + 0xc);
        for (iVar1 = iVar8 + param_2 * 4 + iVar7; iVar1 != iVar8 + iVar5 * 4 + iVar7;
            iVar1 = iVar1 + 4) {
          FUN_414d7bdc();
        }
      }
    }
    else {
      puVar4 = __dest;
      for (puVar13 = puVar12; puVar13 != puVar6; puVar13 = puVar13 + 1) {
        *puVar4 = *puVar13;
        FUN_414d5462();
        puVar4 = puVar4 + 1;
      }
      puVar6 = (undefined4 *)(((int)puVar13 - (int)puVar12) + (int)__dest);
    }
    iVar5 = *param_1;
    if (*(int *)(iVar5 + 4) < (int)param_2) {
      uVar3 = *(uint *)((int)puVar10 + 4);
      uVar9 = *(uint *)((int)puVar10 + 0xc);
      for (; puVar6 != (undefined4 *)(uVar9 + uVar3 * 4 + (int)puVar10); puVar6 = puVar6 + 1) {
        *puVar6 = ppuVar11[0xb0b];
      }
    }
    *(byte *)((int)puVar10 + 0xb) =
         *(byte *)((int)puVar10 + 0xb) & 0x7f | *(byte *)(iVar5 + 0xb) & 0x80;
  }
  if ((uint *)puVar10 != (uint *)*param_1) {
    iVar5 = FUN_414d5546();
    if (iVar5 == 0) {
      if ((param_3 == 0) || (1 < uVar2)) {
        FUN_415ca30c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar10;
  }
  return;
}
