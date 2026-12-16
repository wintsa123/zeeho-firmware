// 功能：析构 BlueToothDataReceiverDeath 对象。
// 名称：~BlueToothDataReceiverDeath
// 地址：0x4ec96
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath() */

BlueToothDataReceiverDeath * __thiscall
spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath(BlueToothDataReceiverDeath *this)

{
  ~BlueToothDataReceiverDeath(this);
  operator_delete(this,0x14);
  return this;
}
