// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21e90
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spbt::IBlueTooth>::~BnInterface() */

void __thiscall
android::BnInterface<spbt::IBlueTooth>::~BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
