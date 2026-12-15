// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37960
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface() */

void __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
