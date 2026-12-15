// 功能：析构 MemoryHeapBase 对象。
// 名称：~MemoryHeapBase
// 地址：0x300fa
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::~MemoryHeapBase() */

MemoryHeapBase * __thiscall android::MemoryHeapBase::~MemoryHeapBase(MemoryHeapBase *this)

{
  ~MemoryHeapBase(this);
  operator_delete(this,0x38);
  return this;
}
