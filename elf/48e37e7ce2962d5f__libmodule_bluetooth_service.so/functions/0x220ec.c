// 功能：析构 RG440_BlueTooth 对象。
// 名称：~RG440_BlueTooth
// 地址：0x220ec
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::RG440_BlueTooth::~RG440_BlueTooth() */

void __thiscall spbt::RG440_BlueTooth::~RG440_BlueTooth(RG440_BlueTooth *this)

{
  ~RG440_BlueTooth(this + *(int *)(*(int *)this + -0xc));
  return;
}
