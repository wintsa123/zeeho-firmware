// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、_dl_signal_error、FUN_41013380、coprocessor_movefromRt、free，使用字符串 "cannot extend global scope"，并访问全局量 LAB_4100daec，根据条件分支处理。
// 名称：FUN_4100d990
// 地址：0x4100d990
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100d990(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *__ptr;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar8 = *(int *)(param_1 + 0x164);
  if (iVar8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar2 = *(int **)(param_1 + 0x160);
    do {
      piVar6 = piVar2 + 1;
      if (-1 < (int)((uint)*(byte *)(*piVar2 + 0x198) << 0x1b)) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar6;
    } while (*(int **)(param_1 + 0x160) + iVar8 != piVar6);
  }
  iVar9 = *(int *)(param_1 + 0x18);
  iVar7 = iVar9 * 0x4c;
  uVar11 = *(uint *)(_rtld_global + iVar7 + 0xc);
  if (uVar11 == 0) {
    puVar10 = *(undefined4 **)(_rtld_global + iVar7 + 8);
    iVar5 = puVar10[1];
    iVar1 = iVar1 + iVar5 + 8;
    *(int *)(_rtld_global + iVar7 + 0xc) = iVar1;
    pvVar3 = malloc(iVar1 * 4);
    if (pvVar3 == (void *)0x0) {
      *(undefined4 *)(_rtld_global + iVar7 + 0xc) = 0;
LAB_4100daec:
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,**(undefined4 **)(param_1 + 0x1c),0,"cannot extend global scope");
    }
    uVar4 = FUN_41013380(pvVar3,*puVar10,iVar5 << 2);
    iVar5 = puVar10[1];
    *puVar10 = uVar4;
  }
  else {
    puVar10 = *(undefined4 **)(_rtld_global + iVar7 + 8);
    iVar5 = puVar10[1];
    if (uVar11 < (uint)(iVar5 + iVar1)) {
      __ptr = (void *)*puVar10;
      pvVar3 = malloc((uVar11 + iVar1) * 8);
      if (pvVar3 == (void *)0x0) goto LAB_4100daec;
      FUN_41013380(pvVar3,__ptr,uVar11 << 2);
      iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar8 = *(int *)(iVar8 + -0x4c0);
      *(uint *)(_rtld_global + iVar7 + 0xc) = (uVar11 + iVar1) * 2;
      *puVar10 = pvVar3;
      if (iVar8 != 0) {
        (*(code *)_rtld_global._2096_4_)();
      }
      free(__ptr);
      iVar8 = *(int *)(param_1 + 0x164);
      iVar5 = *(int *)(*(int *)(_rtld_global + iVar9 * 0x4c + 8) + 4);
    }
  }
  if (iVar8 != 0) {
    uVar11 = 0;
    iVar8 = iVar5;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x160) + uVar11 * 4);
      iVar5 = iVar8;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x198) << 0x1b)) {
        piVar2 = *(int **)(_rtld_global + iVar9 * 0x4c + 8);
        *(byte *)(iVar1 + 0x198) = *(byte *)(iVar1 + 0x198) | 0x10;
        iVar5 = iVar8 + 1;
        iVar7 = _rtld_global_ro << 0x16;
        *(int *)(*piVar2 + iVar8 * 4) = iVar1;
        if (iVar7 < 0) {
          FUN_4100bea0("\nadd %s [%lu] to global scope\n",*(undefined4 *)(iVar1 + 4),
                       *(undefined4 *)(iVar1 + 0x18));
        }
      }
      uVar11 = uVar11 + 1;
      iVar8 = iVar5;
    } while (uVar11 < *(uint *)(param_1 + 0x164));
  }
  DataMemoryBarrier(0x1b);
  *(int *)(*(int *)(_rtld_global + iVar9 * 0x4c + 8) + 4) = iVar5;
  return 0;
}
