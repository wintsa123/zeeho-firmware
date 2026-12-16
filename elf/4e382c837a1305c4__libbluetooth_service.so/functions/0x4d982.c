// 功能：析构 BpBlueTooth 对象。
// 名称：~BpBlueTooth
// 地址：0x4d982
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BpBlueTooth::~BpBlueTooth() */

void __thiscall spbt::BpBlueTooth::~BpBlueTooth(BpBlueTooth *this)

{
  ~BpBlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
