// 功能：分配堆内存。
// 名称：malloc
// 地址：0x41dc6ffc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * malloc(size_t __size)

{
  short sVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__malloc_hook != (code *)0x0) {
    pvVar2 = (void *)(*__malloc_hook)();
    return pvVar2;
  }
  if ((int)__size < 0) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar9) = 0xc;
    return (void *)0x0;
  }
  uVar5 = __size + 0xb;
  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (uVar5 < 0x10) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uVar5 & 0xfffffff8) - 9;
  }
  iVar3 = *(int *)(iVar9 + 0x24);
  if (0xf < uVar5) {
    uVar6 = uVar6 >> 3;
  }
  if (iVar3 == 0) {
    if (((*(char *)(iVar9 + 0x28) == '\0') && (FUN_41dc66cc(), uVar6 < DAT_41e61748)) &&
       (iVar3 = *(int *)(iVar9 + 0x24), iVar3 != 0)) goto LAB_41dc70a4;
  }
  else if (uVar6 < DAT_41e61748) {
LAB_41dc70a4:
    sVar1 = *(short *)(iVar3 + uVar6 * 2);
    if (sVar1 != 0) {
      iVar9 = iVar3 + uVar6 * 4;
      puVar8 = *(undefined4 **)(iVar9 + 0x80);
      *(undefined4 *)(iVar9 + 0x80) = *puVar8;
      *(short *)(iVar3 + uVar6 * 2) = sVar1 + -1;
      puVar8[1] = 0;
      return puVar8;
    }
  }
  if (*(int *)(iVar9 + -0x4c0) == 0) {
    pvVar2 = (void *)FUN_41dc5ad4(&DAT_41e61c34,__size);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    if (*(int *)((int)pvVar2 + -4) << 0x1e < 0) {
      return pvVar2;
    }
    if (-1 < *(int *)((int)pvVar2 + -4) << 0x1d) {
      return pvVar2;
    }
    if (*(undefined4 **)((int)pvVar2 - 8U & 0xfff00000) != &DAT_41e61c34) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc(0x41e4556c,"malloc.c",0xbf3,0x41e4596c);
    }
    return pvVar2;
  }
  piVar7 = *(int **)((undefined *)0x20 + iVar9);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)FUN_41dc431c(__size,0);
    pvVar2 = (void *)FUN_41dc5ad4(piVar7,__size);
    if (pvVar2 == (void *)0x0 && piVar7 != (int *)0x0) goto LAB_41dc70fc;
joined_r0x41dc71d0:
    if (piVar7 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar9 = *piVar7;
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = 0;
      if (1 < iVar9) goto LAB_41dc7126;
    }
  }
  else {
    do {
      ExclusiveAccess(piVar7);
      bVar10 = *piVar7 == 0;
      if (!bVar10) goto LAB_41dc70e8;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_41dc70e8:
    if (!bVar10) {
      FUN_41dc3328(piVar7);
    }
    pvVar2 = (void *)FUN_41dc5ad4(piVar7,__size);
    if (pvVar2 == (void *)0x0) {
LAB_41dc70fc:
      piVar7 = (int *)FUN_41dc4814(piVar7,__size);
      pvVar2 = (void *)FUN_41dc5ad4(piVar7,__size);
      goto joined_r0x41dc71d0;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar9 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 0;
    if (iVar9 < 2) goto LAB_41dc7176;
LAB_41dc7126:
    FUN_41d88d10(piVar7,0x81,1,0);
  }
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
LAB_41dc7176:
  if (-1 < *(int *)((int)pvVar2 + -4) << 0x1e) {
    if (*(int *)((int)pvVar2 + -4) << 0x1d < 0) {
      piVar4 = *(int **)((int)pvVar2 - 8U & 0xfff00000);
    }
    else {
      piVar4 = &DAT_41e61c34;
    }
    if (piVar4 != piVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc(0x41e455d4,"malloc.c",0xc07,0x41e4596c);
    }
  }
  return pvVar2;
}
