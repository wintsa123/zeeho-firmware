// 功能：析构 BluetoothDataReceiverClient 对象。
// 名称：~BluetoothDataReceiverClient
// 地址：0x4edee
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient() */

void __thiscall
spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient(BluetoothDataReceiverClient *this)

{
  ~BluetoothDataReceiverClient(this + *(int *)(*(int *)this + -0xc));
  return;
}
