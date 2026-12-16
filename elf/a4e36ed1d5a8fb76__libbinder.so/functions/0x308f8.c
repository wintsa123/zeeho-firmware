// 功能：析构 IMemoryHeap 对象。
// 名称：~IMemoryHeap
// 地址：0x308f8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000307ea) */
/* WARNING: Removing unreachable block (ram,0x000307f0) */
/* android::IMemoryHeap::~IMemoryHeap() */

IMemoryHeap * __thiscall android::IMemoryHeap::~IMemoryHeap(IMemoryHeap *this)

{
  *(undefined4 *)this = 0x47b88;
  *(undefined4 *)(this + 4) = 0x47bc8;
  IInterface::~IInterface((IInterface *)this);
  return this;
}
