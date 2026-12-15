// 功能：析构 BpBlueToothCallback 对象。
// 名称：~BpBlueToothCallback
// 地址：0x422d2
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::~BpBlueToothCallback() */

BpBlueToothCallback * __thiscall
spbt::BpBlueToothCallback::~BpBlueToothCallback(BpBlueToothCallback *this)

{
  ~BpBlueToothCallback(this);
  operator_delete(this,0x1c);
  return this;
}
