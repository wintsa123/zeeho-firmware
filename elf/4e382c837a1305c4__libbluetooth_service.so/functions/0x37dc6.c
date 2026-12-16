// 功能：析构 BpBlueToothDataReceiver 对象。
// 名称：~BpBlueToothDataReceiver
// 地址：0x37dc6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver() */

void __thiscall
spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver(BpBlueToothDataReceiver *this)

{
  ~BpBlueToothDataReceiver(this + *(int *)(*(int *)this + -0xc));
  return;
}
