// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x407ac
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::IBlueTooth::~IBlueTooth() */

void __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  ~IBlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
