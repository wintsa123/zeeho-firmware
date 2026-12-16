// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41515564、FUN_41515514、QArrayData::allocate、qBadAlloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151562c
// 地址：0x4151562c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151562c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  void *__src;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  void *pvVar6;
  size_t __n;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;

  puVar4 = (undefined1 *)*param_1;
  uVar10 = *(uint *)puVar4;
  if (param_3 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar4 + 8) & 0x7fffffff) == param_3) && (uVar10 < 2)) {
    puVar9 = (undefined1 *)
             (*(uint *)((int)puVar4 + 4) * 0x14 + *(uint *)((int)puVar4 + 0xc) + (int)puVar4);
    puVar8 = (undefined1 *)(param_2 * 0x14 + *(uint *)((int)puVar4 + 0xc) + (int)puVar4);
    if ((int)*(uint *)((int)puVar4 + 4) < (int)param_2) {
      FUN_41515564(puVar9);
    }
    else {
      for (; puVar9 != puVar8; puVar8 = puVar8 + 0x14) {
        FUN_41515514(puVar8);
      }
    }
    *(uint *)((int)puVar4 + 4) = param_2;
  }
  else {
    puVar4 = (undefined1 *)QArrayData::allocate(0x14,4,param_3,param_4,param_1,param_2,param_3);
    if ((uint *)puVar4 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar5 = *param_1;
    *(uint *)((int)puVar4 + 4) = param_2;
    uVar3 = *(uint *)(iVar5 + 4);
    puVar8 = (undefined1 *)(*(uint *)((int)puVar4 + 0xc) + (int)puVar4);
    __src = (void *)(iVar5 + *(int *)(iVar5 + 0xc));
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    pvVar6 = (void *)(iVar5 + uVar3 * 0x14 + *(int *)(iVar5 + 0xc));
    if (uVar10 < 2) {
      __n = (int)pvVar6 - (int)__src;
      puVar9 = puVar8 + __n;
      memcpy(puVar8,__src,__n);
      iVar5 = *param_1;
      iVar7 = *(int *)(iVar5 + 4);
      puVar8 = puVar9;
      if ((int)param_2 < iVar7) {
        iVar2 = *(int *)(iVar5 + 0xc);
        for (iVar1 = param_2 * 0x14 + iVar2 + iVar5; iVar1 != iVar7 * 0x14 + iVar2 + iVar5;
            iVar1 = iVar1 + 0x14) {
          FUN_41515514();
        }
      }
    }
    else {
      for (; __src != pvVar6; __src = (void *)((int)__src + 0x14)) {
        puVar9 = puVar8 + 0x14;
        FUN_41515528(puVar8);
        puVar8 = puVar9;
      }
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      FUN_41515564(puVar8,(undefined1 *)
                          (*(uint *)((int)puVar4 + 4) * 0x14 + *(uint *)((int)puVar4 + 0xc) +
                          (int)puVar4));
    }
    *(byte *)((int)puVar4 + 0xb) =
         *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != (uint *)puVar4) {
    iVar5 = FUN_414d5546();
    if (iVar5 == 0) {
      if ((param_3 == 0) || (1 < uVar10)) {
        FUN_41514b70();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
      }
    }
    *param_1 = (int)puVar4;
  }
  return;
}
