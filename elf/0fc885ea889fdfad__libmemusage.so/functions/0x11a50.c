// 功能：实现 mmap：处理相关业务逻辑；调用 FUN_0001113c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00010f20，操作全局量 DAT_000230b8、DAT_000230cc，根据条件分支处理，包含循环遍历。
// 名称：mmap
// 地址：0x11a50
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  pvVar2 = (void *)(*DAT_000230cc)(__addr,__len,__prot,__flags,__fd,__offset);
  if (DAT_000230dc != '\0') {
    return pvVar2;
  }
  if (DAT_000230f8 == '\0') {
    return pvVar2;
  }
  if (__flags << 0x1a < 0) {
    iVar3 = 0x18;
    iVar5 = 6;
  }
  else if ((__prot & 2U) == 0) {
    iVar3 = 0x10;
    iVar5 = 4;
  }
  else {
    iVar3 = 0x14;
    iVar5 = 5;
  }
  piVar4 = (int *)((int)&DAT_000230fc + iVar3);
  do {
    iVar6 = (&DAT_000230fc)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      if (iVar7 != iVar6) goto LAB_00011ace;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + 1;
    DataMemoryBarrier(0x1b);
LAB_00011ace:
  } while (iVar6 != iVar7);
  piVar4 = (int *)((int)&DAT_00023120 + iVar3);
  do {
    iVar6 = (&DAT_00023120)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      if (iVar7 != iVar6) goto LAB_00011af8;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = __len + iVar6;
    DataMemoryBarrier(0x1b);
LAB_00011af8:
  } while (iVar6 != iVar7);
  DAT_00023144 = __len + DAT_00023144;
  do {
    ExclusiveAccess(0x23144);
    bVar1 = (bool)hasExclusiveAccess(0x23144);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__len < 0x10000) {
    piVar4 = &DAT_001a3188 + (__len >> 4);
    do {
      iVar6 = (&DAT_001a3188)[__len >> 4];
      do {
        ExclusiveAccess(piVar4);
        iVar7 = *piVar4;
        if (iVar7 != iVar6) goto LAB_00011bb8;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar6 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011bb8:
    } while (iVar6 != iVar7);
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
  if (pvVar2 != (void *)0x0) {
    if (iVar5 == 5) {
      FUN_00010f20(0,__len);
      return pvVar2;
    }
    return pvVar2;
  }
  piVar4 = (int *)((int)&DAT_00023150 + iVar3);
  do {
    iVar3 = (&DAT_00023150)[iVar5];
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      if (iVar6 != iVar3) goto LAB_00011c00;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
LAB_00011c00:
    if (iVar3 == iVar6) {
      return (void *)0x0;
    }
  } while( true );
}
