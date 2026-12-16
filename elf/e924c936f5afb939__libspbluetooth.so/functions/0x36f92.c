// 功能：析构 BpBlueTooth 对象。
// 名称：~BpBlueTooth
// 地址：0x36f92
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::~BpBlueTooth() */

BpBlueTooth * __thiscall spbt::BpBlueTooth::~BpBlueTooth(BpBlueTooth *this)

{
  ~BpBlueTooth(this);
  operator_delete(this,0x1c);
  return this;
}
