// 功能：分配堆内存。
// 名称：malloc
// 地址：0x41010924
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * malloc(size_t __size)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;

  if (DAT_4102991c == (void *)0x0) {
    DAT_41029920 = (void *)0x41029970;
    DAT_4102991c = (void *)(_DAT_41028910 + 0x4102996fU & -_DAT_41028910);
  }
  pvVar1 = (void *)((int)DAT_41029920 + 7U & 0xfffffff8);
  if (((void *)((int)pvVar1 + __size) < DAT_4102991c) &&
     (__size <= (uint)-(int)pvVar1 && (void *)-__size != pvVar1)) {
    DAT_41029920 = (void *)((int)pvVar1 + __size);
    DAT_41029924 = pvVar1;
    return pvVar1;
  }
  uVar2 = _DAT_41028910 + -1 + __size & -_DAT_41028910;
  DAT_41029920 = pvVar1;
  if (__size == 0 || uVar2 != 0) {
    iVar3 = _DAT_41028910 + uVar2;
    pvVar1 = (void *)FUN_41011f68(0,iVar3,3,0x22,0xffffffff,0);
    if (pvVar1 != (void *)0xffffffff) {
      if (DAT_4102991c == pvVar1) {
        DAT_41029924 = DAT_41029920;
      }
      else {
        DAT_41029924 = pvVar1;
      }
      DAT_4102991c = (void *)((int)pvVar1 + iVar3);
      DAT_41029920 = (void *)((int)DAT_41029924 + __size);
      return DAT_41029924;
    }
  }
  return (void *)0x0;
}
