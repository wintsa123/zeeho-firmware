// 功能：析构 MemoryHeapBase 对象。
// 名称：~MemoryHeapBase
// 地址：0x300d2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryHeapBase::~MemoryHeapBase() */

void __thiscall android::MemoryHeapBase::~MemoryHeapBase(MemoryHeapBase *this)

{
  ~MemoryHeapBase(this + -4 + *(int *)(*(int *)(this + -4) + -0x10));
  return;
}
