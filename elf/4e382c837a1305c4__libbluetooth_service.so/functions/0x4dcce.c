// 功能：析构 BlueToothRfcommDataReceiver 对象。
// 名称：~BlueToothRfcommDataReceiver
// 地址：0x4dcce
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver() */

BlueToothRfcommDataReceiver * __thiscall
spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver(BlueToothRfcommDataReceiver *this)

{
  ~BlueToothRfcommDataReceiver(this);
  operator_delete(this,0x10);
  return this;
}
