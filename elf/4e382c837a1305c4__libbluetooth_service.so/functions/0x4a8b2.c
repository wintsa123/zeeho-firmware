// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x4a8b2
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::IBlueTooth::~IBlueTooth() */

void __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  ~IBlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
