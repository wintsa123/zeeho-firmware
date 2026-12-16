// 功能：析构 BluetoothDataReceiverClient 对象。
// 名称：~BluetoothDataReceiverClient
// 地址：0x4edda
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient() */

BluetoothDataReceiverClient * __thiscall
spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient(BluetoothDataReceiverClient *this)

{
  ~BluetoothDataReceiverClient(this);
  operator_delete(this,0x18);
  return this;
}
