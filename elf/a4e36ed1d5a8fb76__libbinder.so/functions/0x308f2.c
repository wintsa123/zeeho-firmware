// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x308f2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<android::IMemoryHeap>::~BpInterface() */

void __thiscall
android::BpInterface<android::IMemoryHeap>::~BpInterface(BpInterface<android::IMemoryHeap> *this)

{
  ~BpInterface(this + -4);
  return;
}
