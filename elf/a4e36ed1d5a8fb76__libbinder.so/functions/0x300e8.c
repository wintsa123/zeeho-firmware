// 功能：析构 MemoryHeapBase 对象。
// 名称：~MemoryHeapBase
// 地址：0x300e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryHeapBase::~MemoryHeapBase() */

void __thiscall android::MemoryHeapBase::~MemoryHeapBase(MemoryHeapBase *this)

{
  ~MemoryHeapBase(this + *(int *)(*(int *)this + -0x10));
  return;
}
