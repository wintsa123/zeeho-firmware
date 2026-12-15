// 功能：析构 IBlueToothDataReceiver 对象。
// 名称：~IBlueToothDataReceiver
// 地址：0x3783e
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver() */

void __thiscall spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver(IBlueToothDataReceiver *this)

{
  ~IBlueToothDataReceiver(this + *(int *)(*(int *)this + -0xc));
  return;
}
