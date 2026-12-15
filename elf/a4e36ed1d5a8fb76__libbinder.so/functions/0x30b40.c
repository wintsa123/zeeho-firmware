// 功能：析构 BnMemoryHeap 对象。
// 名称：~BnMemoryHeap
// 地址：0x30b40
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030aea) */
/* WARNING: Removing unreachable block (ram,0x00030af0) */
/* WARNING: Removing unreachable block (ram,0x00030afa) */
/* android::BnMemoryHeap::~BnMemoryHeap() */

BnMemoryHeap * __thiscall android::BnMemoryHeap::~BnMemoryHeap(BnMemoryHeap *this)

{
  *(undefined4 *)this = 0x47bec;
  *(undefined4 *)(this + 0x10) = 0x47c84;
  *(undefined4 *)(this + 4) = 0x47c24;
  BnInterface<android::IMemoryHeap>::~BnInterface((BnInterface<android::IMemoryHeap> *)this);
  return this;
}
