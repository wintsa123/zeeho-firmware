// 功能：BluetoothDataReceiverClient：读取 DataReceiver。
// 名称：getDataReceiver
// 地址：0x4e6d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::getDataReceiver(unsigned char) */

BluetoothDataReceiverClient * __thiscall
spbt::BluetoothDataReceiverClient::getDataReceiver(BluetoothDataReceiverClient *this,uchar param_1)

{
  int local_18;
  uint local_14;

  local_14 = (uint)param_1;
  local_18 = 0;
  findChannel((uchar)(sp<spbt::ChannelUnit> *)&local_14);
  FUN_0004e114((sp<spbt::ChannelUnit> *)&local_18,local_14);
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_14);
  if (local_18 == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    ChannelUnit::getDataReceiver();
  }
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)&local_18);
  return this;
}
