// 功能：调整已分配内存的大小。
// 名称：realloc
// 地址：0x11534
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011794) */
/* WARNING: Removing unreachable block (ram,0x000117bc) */

void * realloc(void *__ptr,size_t __size)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc != '\0') {
LAB_000116b4:
                    /* WARNING: Could not recover jumptable at 0x000116be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar3 = (void *)(*DAT_000230c0)(__ptr,__size);
    return pvVar3;
  }
  if (__ptr == (void *)0x0) {
    uVar6 = 0;
    piVar7 = (int *)0x0;
  }
  else {
    if (*(int *)((int)__ptr + -4) != -0x1124151) goto LAB_000116b4;
    uVar6 = *(uint *)((int)__ptr + -8);
    piVar7 = (int *)((int)__ptr + -8);
  }
  DAT_00023100 = DAT_00023100 + 1;
  do {
    ExclusiveAccess(0x23100);
    bVar1 = (bool)hasExclusiveAccess(0x23100);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (uVar6 < __size) {
    DAT_00023124 = (__size - uVar6) + DAT_00023124;
    do {
      ExclusiveAccess(0x23124);
      bVar1 = (bool)hasExclusiveAccess(0x23124);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_00023144 = (__size - uVar6) + DAT_00023144;
    do {
      ExclusiveAccess(0x23144);
      bVar1 = (bool)hasExclusiveAccess(0x23144);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  if (__size == 0 && __ptr != (void *)0x0) {
    DAT_00023174 = DAT_00023174 + 1;
    do {
      ExclusiveAccess(0x23174);
      bVar1 = (bool)hasExclusiveAccess(0x23174);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_0002312c = *piVar7 + DAT_0002312c;
    do {
      ExclusiveAccess(0x2312c);
      bVar1 = (bool)hasExclusiveAccess(0x2312c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    FUN_00010f20(0,0,uVar6);
    (*DAT_000230c8)(piVar7);
  }
  else {
    if (__size < 0x10000) {
      piVar2 = &DAT_001a3188 + (__size >> 4);
      do {
        iVar4 = (&DAT_001a3188)[__size >> 4];
        do {
          ExclusiveAccess(piVar2);
          iVar5 = *piVar2;
          if (iVar5 != iVar4) goto LAB_000116ee;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + 1;
        DataMemoryBarrier(0x1b);
LAB_000116ee:
      } while (iVar4 != iVar5);
    }
    else {
      DAT_00023148 = DAT_00023148 + 1;
      do {
        ExclusiveAccess(0x23148);
        bVar1 = (bool)hasExclusiveAccess(0x23148);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
    }
    DAT_0002314c = DAT_0002314c + 1;
    do {
      ExclusiveAccess(0x2314c);
      bVar1 = (bool)hasExclusiveAccess(0x2314c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    piVar2 = (int *)(*DAT_000230c0)(piVar7,__size + 8);
    if (piVar2 != (int *)0x0) {
      if (piVar7 == piVar2) {
        DAT_00023178 = DAT_00023178 + 1;
        do {
          ExclusiveAccess(0x23178);
          bVar1 = (bool)hasExclusiveAccess(0x23178);
        } while (!bVar1);
        DataMemoryBarrier(0x1b);
      }
      if (__size < uVar6) {
        DAT_0002317c = DAT_0002317c + 1;
        do {
          ExclusiveAccess(0x2317c);
          bVar1 = (bool)hasExclusiveAccess(0x2317c);
        } while (!bVar1);
        DataMemoryBarrier(0x1b);
      }
      FUN_00010f20(piVar2,__size,uVar6);
      return piVar2 + 2;
    }
    DAT_00023154 = DAT_00023154 + 1;
    do {
      ExclusiveAccess(0x23154);
      bVar1 = (bool)hasExclusiveAccess(0x23154);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  return (void *)0x0;
}
