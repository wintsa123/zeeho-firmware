// 功能：析构 BlueToothDataReceiverServer 对象。
// 名称：~BlueToothDataReceiverServer
// 地址：0x4dd8e
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer() */

BlueToothDataReceiverServer * __thiscall
spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer(BlueToothDataReceiverServer *this)

{
  ~BlueToothDataReceiverServer(this);
  operator_delete(this,0x10);
  return this;
}
