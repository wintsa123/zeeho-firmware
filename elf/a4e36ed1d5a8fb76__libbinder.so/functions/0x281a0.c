// 功能：通过过程链接表转发对 android::BnMemoryHeap::~BnMemoryHeap 的调用。
// 名称：~BnMemoryHeap
// 地址：0x281a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::BnMemoryHeap::~BnMemoryHeap(BnMemoryHeap *this)

{
  ~BnMemoryHeap(this);
  return;
}
