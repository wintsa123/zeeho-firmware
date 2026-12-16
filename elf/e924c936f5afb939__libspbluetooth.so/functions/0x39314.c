// 功能：析构 BlueToothCallback 对象。
// 名称：~BlueToothCallback
// 地址：0x39314
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BlueToothCallback::~BlueToothCallback() */

void __thiscall spbt::BlueToothCallback::~BlueToothCallback(BlueToothCallback *this)

{
  ~BlueToothCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
