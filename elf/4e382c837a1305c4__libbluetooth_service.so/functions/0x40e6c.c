// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x40e6c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<spbt::IBlueToothCallback>::~BpInterface() */

void __thiscall
android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
