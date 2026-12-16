// 功能：BluetoothDataReceiverClient：查找 Channel。
// 名称：findChannel
// 地址：0x4e536
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::findChannel(unsigned char*, int) */

BluetoothDataReceiverClient * __thiscall
spbt::BluetoothDataReceiverClient::findChannel
          (BluetoothDataReceiverClient *this,uchar *param_1,int param_2)

{
  int iVar1;
  uchar *puVar2;

  puVar2 = *(uchar **)(param_1 + 4);
  while( true ) {
    if (puVar2 == param_1 + 4) {
      *(undefined4 *)this = 0;
      return this;
    }
    iVar1 = ChannelUnit::operator==(*(ChannelUnit **)(puVar2 + 8),(uchar *)param_2);
    if (iVar1 != 0) break;
    puVar2 = *(uchar **)puVar2;
  }
  android::sp<spbt::ChannelUnit>::sp((sp<spbt::ChannelUnit> *)this,(sp *)(puVar2 + 8));
  return this;
}
