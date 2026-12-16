// 功能：析构 BpBlueToothDataReceiver 对象。
// 名称：~BpBlueToothDataReceiver
// 地址：0x37dd6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver() */

BpBlueToothDataReceiver * __thiscall
spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver(BpBlueToothDataReceiver *this)

{
  ~BpBlueToothDataReceiver(this);
  operator_delete(this,0x1c);
  return this;
}
