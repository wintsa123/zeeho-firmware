// 功能：析构 BlueTooth 对象。
// 名称：~BlueTooth
// 地址：0x22176
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BlueTooth::~BlueTooth() */

void __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  ~BlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
