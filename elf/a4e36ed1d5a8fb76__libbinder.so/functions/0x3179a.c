// 功能：析构 BpMemoryHeap 对象。
// 名称：~BpMemoryHeap
// 地址：0x3179a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::~BpMemoryHeap() */

BpMemoryHeap * __thiscall android::BpMemoryHeap::~BpMemoryHeap(BpMemoryHeap *this)

{
  ~BpMemoryHeap(this);
  operator_delete(this,0x4c);
  return this;
}
