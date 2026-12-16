// 功能：通过过程链接表转发对 android::BpMemoryHeap::~BpMemoryHeap 的调用。
// 名称：~BpMemoryHeap
// 地址：0x28090
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::BpMemoryHeap::~BpMemoryHeap(BpMemoryHeap *this)

{
  ~BpMemoryHeap(this);
  return;
}
