// 功能：析构 BnMemoryHeap 对象。
// 名称：~BnMemoryHeap
// 地址：0x30b62
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemoryHeap::~BnMemoryHeap() */

BnMemoryHeap * __thiscall android::BnMemoryHeap::~BnMemoryHeap(BnMemoryHeap *this)

{
  ~BnMemoryHeap(this);
  operator_delete(this,0x18);
  return this;
}
