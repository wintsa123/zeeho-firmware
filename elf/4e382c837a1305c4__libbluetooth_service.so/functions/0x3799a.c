// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x3799a
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface() */

void __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  ~BnInterface(this + -4);
  return;
}
