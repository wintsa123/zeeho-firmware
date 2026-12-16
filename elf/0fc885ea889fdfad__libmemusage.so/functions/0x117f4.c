// 功能：分配清零的内存。
// 名称：calloc
// 地址：0x117f4
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void * calloc(size_t __nmemb,size_t __size)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  uint __n;
  int iVar5;

  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  if (DAT_000230dc != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00011916. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar3 = (void *)(*DAT_000230c4)();
    return pvVar3;
  }
  DAT_00023104 = DAT_00023104 + 1;
  do {
    ExclusiveAccess(0x23104);
    bVar1 = (bool)hasExclusiveAccess(0x23104);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  __n = __size * __nmemb;
  DAT_00023128 = __n + DAT_00023128;
  do {
    ExclusiveAccess(0x23128);
    bVar1 = (bool)hasExclusiveAccess(0x23128);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023144 = __n + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__n < 0x10000) {
    piVar4 = &DAT_001a3188 + (__n >> 4);
    do {
      iVar2 = (&DAT_001a3188)[__n >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        if (iVar5 != iVar2) goto LAB_00011908;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011908:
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
  iVar2 = (*DAT_000230bc)(__n + 8);
  if (iVar2 != 0) {
    FUN_00010f20(iVar2,__n,0);
    pvVar3 = memset((void *)(iVar2 + 8),0,__n);
    return pvVar3;
  }
  do {
    ExclusiveAccess(0x23158);
    bVar1 = (bool)hasExclusiveAccess(0x23158);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_00023158 = DAT_00023158 + 1;
  return (void *)0x0;
}
