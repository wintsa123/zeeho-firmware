// 功能：析构 BnMemoryHeap 对象。
// 名称：~BnMemoryHeap
// 地址：0x30b38
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030b1e) */
/* WARNING: Removing unreachable block (ram,0x00030b0c) */
/* WARNING: Removing unreachable block (ram,0x00030b14) */
/* WARNING: Removing unreachable block (ram,0x00030b26) */
/* android::BnMemoryHeap::~BnMemoryHeap() */

BnMemoryHeap * __thiscall android::BnMemoryHeap::~BnMemoryHeap(BnMemoryHeap *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  BnInterface<android::IMemoryHeap>::~BnInterface((BnInterface<android::IMemoryHeap> *)this);
  return this;
}
