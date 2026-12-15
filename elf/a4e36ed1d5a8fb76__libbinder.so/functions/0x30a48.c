// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30a48
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<android::IMemoryHeap>::~BnInterface() */

void __thiscall
android::BnInterface<android::IMemoryHeap>::~BnInterface(BnInterface<android::IMemoryHeap> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
