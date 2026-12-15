// 功能：析构 MemoryHeapBase 对象。
// 名称：~MemoryHeapBase
// 地址：0x300b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003009a) */
/* WARNING: Removing unreachable block (ram,0x00030084) */
/* WARNING: Removing unreachable block (ram,0x0003007c) */
/* WARNING: Removing unreachable block (ram,0x0003008e) */
/* WARNING: Removing unreachable block (ram,0x00030062) */
/* android::MemoryHeapBase::~MemoryHeapBase() */

MemoryHeapBase * __thiscall android::MemoryHeapBase::~MemoryHeapBase(MemoryHeapBase *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(iVar1 + -0x10)) = in_r1[2];
  *(int *)(this + *(int *)(iVar1 + -0xc) + 4) = in_r1[3];
  dispose(this);
  return this;
}
