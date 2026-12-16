// 功能：通过过程链接表转发对 spbt::BluetoothDataReceiverClient::findChannel 的调用。
// 名称：findChannel
// 地址：0x36c24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BluetoothDataReceiverClient::findChannel
          (BluetoothDataReceiverClient *this,uchar *param_1,int param_2)

{
  findChannel(this,param_1,param_2);
  return;
}
