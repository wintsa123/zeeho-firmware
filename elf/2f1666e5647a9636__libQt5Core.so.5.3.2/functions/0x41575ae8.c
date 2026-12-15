// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41574ca8、FUN_414d7bdc、QArrayData::allocate、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41575ae8
// 地址：0x41575ae8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41575ae8(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  void *__dest;
  undefined4 *puVar9;
  undefined **ppuVar10;
  void *__src;
  undefined8 uVar11;

  puVar6 = (undefined1 *)*param_1;
  uVar4 = *(uint *)puVar6;
  ppuVar10 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (uVar4 < 2)) {
    puVar9 = (undefined4 *)FUN_41574ca8(puVar6);
    puVar8 = (undefined4 *)(param_2 * 0x10 + *(uint *)((int)puVar6 + 0xc) + (int)puVar6);
    if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
      for (; puVar8 != puVar9; puVar9 = puVar9 + 4) {
        *puVar9 = QArrayData::shared_null;
        puVar9[2] = 0;
        *(undefined1 *)(puVar9 + 3) = 0;
      }
    }
    else {
      for (; puVar8 != puVar9; puVar8 = puVar8 + 4) {
        FUN_414d7bdc(puVar8);
      }
    }
    *(uint *)((int)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined1 *)QArrayData::allocate(0x10,4,param_3);
    if ((uint *)puVar6 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar1 = *param_1;
    *(uint *)((int)puVar6 + 4) = param_2;
    __src = (void *)(iVar1 + *(int *)(iVar1 + 0xc));
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      pvVar2 = (void *)FUN_41574ca8();
    }
    else {
      pvVar2 = (void *)(*(int *)(iVar1 + 0xc) + param_2 * 0x10 + iVar1);
    }
    __dest = (void *)((int)puVar6 + *(uint *)((int)puVar6 + 0xc));
    if (uVar4 < 2) {
      puVar9 = (undefined4 *)((int)__dest + ((int)pvVar2 - (int)__src));
      memcpy(__dest,__src,(int)pvVar2 - (int)__src);
      iVar1 = *param_1;
      if ((int)param_2 < *(int *)(iVar1 + 4)) {
        iVar7 = *(int *)(iVar1 + 0xc);
        iVar3 = FUN_41574ca8();
        for (iVar1 = iVar7 + param_2 * 0x10 + iVar1; iVar3 != iVar1; iVar1 = iVar1 + 0x10) {
          FUN_414d7bdc(iVar1);
        }
      }
    }
    else {
      for (pvVar5 = __src; pvVar5 != pvVar2; pvVar5 = (void *)((int)pvVar5 + 0x10)) {
        FUN_41575a44();
      }
      puVar9 = (undefined4 *)((int)__dest + ((int)pvVar5 - (int)__src));
    }
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 4) < (int)param_2) {
      uVar11 = FUN_41574ca8(puVar6);
      iVar1 = (int)((ulonglong)uVar11 >> 0x20);
      for (; (undefined4 *)uVar11 != puVar9; puVar9 = puVar9 + 4) {
        *puVar9 = ppuVar10[0xb0b];
        puVar9[2] = 0;
        *(undefined1 *)(puVar9 + 3) = 0;
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      if ((param_3 == 0) || (1 < uVar4)) {
        FUN_41574cd2();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
      }
    }
    *param_1 = (int)puVar6;
  }
  return;
}
