// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x3788c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface() */

BnInterface<spbt::IBlueToothDataReceiver> * __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  spbt::IBlueToothDataReceiver::IBlueToothDataReceiver((IBlueToothDataReceiver *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x65b38;
  *(undefined4 *)(this + 0x10) = 0x65bbc;
  *(undefined4 *)(this + 4) = 0x65b5c;
  return this;
}
