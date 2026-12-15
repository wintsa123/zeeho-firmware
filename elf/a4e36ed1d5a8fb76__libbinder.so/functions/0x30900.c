// 功能：析构 IMemoryHeap 对象。
// 名称：~IMemoryHeap
// 地址：0x30900
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IMemoryHeap::~IMemoryHeap() */

void __thiscall android::IMemoryHeap::~IMemoryHeap(IMemoryHeap *this)

{
  ~IMemoryHeap(this + *(int *)(*(int *)this + -0xc));
  return;
}
