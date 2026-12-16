// 功能：析构 BlueToothDataReceiverItf 对象。
// 名称：~BlueToothDataReceiverItf
// 地址：0x4da04
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf() */

BlueToothDataReceiverItf * __thiscall
spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf(BlueToothDataReceiverItf *this)

{
  ~BlueToothDataReceiverItf(this);
  operator_delete(this,0x10);
  return this;
}
