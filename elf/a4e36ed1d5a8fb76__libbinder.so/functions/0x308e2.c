// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x308e2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<android::IMemoryHeap>::~BpInterface() */

void __thiscall
android::BpInterface<android::IMemoryHeap>::~BpInterface(BpInterface<android::IMemoryHeap> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
