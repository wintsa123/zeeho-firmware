// 功能：析构 BlueToothCallback 对象。
// 名称：~BlueToothCallback
// 地址：0x392fa
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallback::~BlueToothCallback() */

BlueToothCallback * __thiscall spbt::BlueToothCallback::~BlueToothCallback(BlueToothCallback *this)

{
  ~BlueToothCallback(this);
  operator_delete(this,0x18);
  return this;
}
