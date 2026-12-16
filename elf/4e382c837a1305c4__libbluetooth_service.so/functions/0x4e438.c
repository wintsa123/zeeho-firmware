// 功能：构造 BlueToothDataReceiverDeath 对象。
// 名称：BlueToothDataReceiverDeath
// 地址：0x4e438
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath(android::sp<spbt::BluetoothDataReceiverClient>&,
   android::sp<spbt::IBlueToothDataReceiver>&) */

BlueToothDataReceiverDeath * __thiscall
spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath
          (BlueToothDataReceiverDeath *this,sp *param_1,sp *param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0xc));
  *(undefined4 *)this = 0x6ae28;
  *(undefined4 *)(this + 0xc) = 0x6ae50;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  FUN_0004e142(this + 4,*(undefined4 *)param_1);
  FUN_0004e0b8(this + 8,*(undefined4 *)param_2);
  return this;
}
