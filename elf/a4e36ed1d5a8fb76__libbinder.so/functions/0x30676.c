// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30676
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<android::IMemory>::~BnInterface() */

void __thiscall
android::BnInterface<android::IMemory>::~BnInterface(BnInterface<android::IMemory> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
