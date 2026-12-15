// 功能：析构 MemoryBase 对象。
// 名称：~MemoryBase
// 地址：0x2f8f8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f890) */
/* WARNING: Removing unreachable block (ram,0x0002f88a) */
/* WARNING: Removing unreachable block (ram,0x0002f89a) */
/* android::MemoryBase::~MemoryBase() */

MemoryBase * __thiscall android::MemoryBase::~MemoryBase(MemoryBase *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x463ac;
  *(undefined4 *)(this + 0x1c) = 0x46434;
  *(undefined4 *)(this + 4) = 0x463d4;
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  BnMemory::~BnMemory((BnMemory *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x1c));
  return this;
}
