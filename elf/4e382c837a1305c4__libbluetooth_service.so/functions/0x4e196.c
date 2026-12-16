// 功能：BluetoothDataReceiverClient：判断是否为 AllocateChannel。
// 名称：isAllocateChannel
// 地址：0x4e196
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::isAllocateChannel(unsigned char*, int) */

int spbt::BluetoothDataReceiverClient::isAllocateChannel(uchar *param_1,int param_2)

{
  int iVar1;
  uchar *puVar2;

  puVar2 = *(uchar **)(param_1 + 4);
  while( true ) {
    if (puVar2 == param_1 + 4) {
      return 0;
    }
    iVar1 = ChannelUnit::operator==(*(ChannelUnit **)(puVar2 + 8),(uchar *)param_2);
    if (iVar1 != 0) break;
    puVar2 = *(uchar **)puVar2;
  }
  return iVar1;
}
