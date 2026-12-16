// 功能：构造 BnBlueToothDataReceiver 对象。
// 名称：BnBlueToothDataReceiver
// 地址：0x37ba8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver(android::sp<spbt::BlueToothDataReceiverItf>)
    */

BnBlueToothDataReceiver * __thiscall
spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver
          (BnBlueToothDataReceiver *this,undefined4 *param_2)

{
  undefined4 uVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface();
  uVar1 = *param_2;
  *(undefined4 *)this = 0x661ac;
  *(undefined4 *)(this + 0x14) = 0x66234;
  *(undefined4 *)(this + 4) = 0x661d4;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_000373c0(this + 0x10,uVar1);
  return this;
}
