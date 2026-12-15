// 功能：调整已分配内存的大小。
// 名称：realloc
// 地址：0x41dc7624
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * realloc(void *__ptr,size_t __size)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__realloc_hook != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41dc7792. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar2 = (void *)(*__realloc_hook)();
    return pvVar2;
  }
  if (__size == 0 && __ptr != (void *)0x0) {
    free(__ptr);
    pvVar2 = (void *)0x0;
  }
  else {
    if (__ptr == (void *)0x0) {
      pvVar2 = malloc(__size);
      return pvVar2;
    }
    uVar1 = *(uint *)((int)__ptr + -4);
    uVar7 = (int)__ptr - 8;
    uVar8 = uVar1 & 0xfffffff8;
    piVar6 = (int *)0x0;
    if (-1 < (int)(uVar1 << 0x1e)) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if ((*(int *)(iVar3 + 0x24) == 0) && (*(char *)(iVar3 + 0x28) == '\0')) {
        FUN_41dc66cc();
        uVar1 = *(uint *)((int)__ptr + -4);
      }
      if ((int)(uVar1 << 0x1d) < 0) {
        piVar6 = *(int **)(uVar7 & 0xfff00000);
      }
      else {
        piVar6 = &DAT_41e61c34;
      }
    }
    if (((-uVar8 < uVar7) || ((uVar7 & 7) != 0)) &&
       ((uVar7 < DAT_41e62e80 || (DAT_41e62e84 <= uVar7)))) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40(0x41e45550);
    }
    if ((int)__size < 0) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
      return (void *)0x0;
    }
    if (__size + 0xb < 0x10) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = __size + 0xb & 0xfffffff8;
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      if ((uVar7 < DAT_41e62e80) || (DAT_41e62e84 <= uVar7)) {
        iVar3 = FUN_41dc3eac(uVar7,uVar5);
        if (iVar3 != 0) {
          return (void *)(iVar3 + 8);
        }
        if (uVar8 - 4 < uVar5) {
          pvVar2 = malloc(__size);
          if (pvVar2 != (void *)0x0) {
            memcpy(pvVar2,__ptr,uVar8 - 8);
            FUN_41dc3dcc(uVar7);
          }
        }
        else {
          pvVar2 = __ptr;
        }
      }
      else {
        pvVar2 = malloc(__size);
        if (pvVar2 != (void *)0x0) {
          uVar1 = uVar8 - 4;
          if (__size <= uVar8 - 4) {
            uVar1 = __size;
          }
          memcpy(pvVar2,__ptr,uVar1);
        }
      }
    }
    else {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)(iVar3 + -0x4c0) == 0) {
        pvVar2 = (void *)FUN_41dc6ac8(piVar6,uVar7,uVar8,uVar5);
        if ((pvVar2 != (void *)0x0) && (-1 < *(int *)((int)pvVar2 + -4) << 0x1e)) {
          if (*(int *)((int)pvVar2 + -4) << 0x1d < 0) {
            piVar4 = *(int **)((int)pvVar2 - 8U & 0xfff00000);
          }
          else {
            piVar4 = &DAT_41e61c34;
          }
          if (piVar6 != piVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3bdc(0x41e45700,"malloc.c",0xc9b,0x41e45924);
          }
        }
      }
      else {
        do {
          ExclusiveAccess(piVar6);
          bVar9 = *piVar6 == 0;
          if (!bVar9) goto LAB_41dc77e2;
          bVar9 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar9);
        *piVar6 = 1;
        DataMemoryBarrier(0x1b);
        bVar9 = true;
LAB_41dc77e2:
        if (!bVar9) {
          FUN_41dc3328(piVar6);
        }
        pvVar2 = (void *)FUN_41dc6ac8(piVar6,uVar7,uVar8,uVar5);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar3 = *piVar6;
          bVar9 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar9);
        *piVar6 = 0;
        if (1 < iVar3) {
          FUN_41d88d10(piVar6,0x81,1);
        }
        if (pvVar2 == (void *)0x0) {
          pvVar2 = malloc(__size);
          if (pvVar2 != (void *)0x0) {
            memcpy(pvVar2,__ptr,uVar8 - 4);
            FUN_41dc4d00(piVar6,uVar7,0);
          }
        }
        else if (-1 < *(int *)((int)pvVar2 + -4) << 0x1e) {
          if (*(int *)((int)pvVar2 + -4) << 0x1d < 0) {
            piVar4 = *(int **)((int)pvVar2 - 8U & 0xfff00000);
          }
          else {
            piVar4 = &DAT_41e61c34;
          }
          if (piVar6 != piVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_41dc3bdc(0x41e45700,"malloc.c",0xca6,0x41e45924);
          }
        }
      }
    }
  }
  return pvVar2;
}
