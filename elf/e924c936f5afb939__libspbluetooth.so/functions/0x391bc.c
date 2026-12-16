// 功能：析构 BnBlueToothCallback 对象。
// 名称：~BnBlueToothCallback
// 地址：0x391bc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BnBlueToothCallback::~BnBlueToothCallback() */

void __thiscall spbt::BnBlueToothCallback::~BnBlueToothCallback(BnBlueToothCallback *this)

{
  ~BnBlueToothCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
