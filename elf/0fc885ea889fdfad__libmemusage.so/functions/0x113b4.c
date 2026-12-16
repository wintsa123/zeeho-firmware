// 功能：分配堆内存。
// 名称：malloc
// 地址：0x113b4
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void * malloc(size_t __size)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;

  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000114dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar3 = (void *)(*DAT_000230bc)(__size);
    return pvVar3;
  }
  DAT_000230fc = DAT_000230fc + 1;
  do {
    ExclusiveAccess(0x230fc);
    bVar1 = (bool)hasExclusiveAccess(0x230fc);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023120 = __size + DAT_00023120;
  do {
    ExclusiveAccess(0x23120);
    bVar1 = (bool)hasExclusiveAccess(0x23120);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023144 = __size + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__size < 0x10000) {
    piVar4 = &DAT_001a3188 + (__size >> 4);
    do {
      iVar2 = (&DAT_001a3188)[__size >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        if (iVar5 != iVar2) goto LAB_000114ce;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + 1;
      DataMemoryBarrier(0x1b);
LAB_000114ce:
    } while (iVar2 != iVar5);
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
  iVar2 = (*DAT_000230bc)(__size + 8);
  if (iVar2 != 0) {
    FUN_00010f20(iVar2,__size,0);
    return (void *)(iVar2 + 8);
  }
  do {
    ExclusiveAccess(0x23150);
    bVar1 = (bool)hasExclusiveAccess(0x23150);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023150 = DAT_00023150 + 1;
  return (void *)0x0;
}
