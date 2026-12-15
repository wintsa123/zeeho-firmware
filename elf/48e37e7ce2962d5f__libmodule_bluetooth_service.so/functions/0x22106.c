// 功能：析构 RG440_BlueTooth 对象。
// 名称：~RG440_BlueTooth
// 地址：0x22106
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::~RG440_BlueTooth() */

RG440_BlueTooth * __thiscall spbt::RG440_BlueTooth::~RG440_BlueTooth(RG440_BlueTooth *this)

{
  ~RG440_BlueTooth(this);
  operator_delete(this,0x34);
  return this;
}
