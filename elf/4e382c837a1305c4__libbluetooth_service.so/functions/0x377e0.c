// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x377e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface() */

void __thiscall
android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface
          (BpInterface<spbt::IBlueToothDataReceiver> *this)

{
  ~BpInterface(this + -4);
  return;
}
