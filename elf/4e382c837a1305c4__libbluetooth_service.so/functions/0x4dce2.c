// 功能：析构 BlueToothRfcommDataReceiver 对象。
// 名称：~BlueToothRfcommDataReceiver
// 地址：0x4dce2
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver() */

void __thiscall
spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver(BlueToothRfcommDataReceiver *this)

{
  ~BlueToothRfcommDataReceiver(this + *(int *)(*(int *)this + -0xc));
  return;
}
