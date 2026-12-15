// 功能：析构 RG440_BlueTooth 对象。
// 名称：~RG440_BlueTooth
// 地址：0x220e4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022078) */
/* WARNING: Removing unreachable block (ram,0x00022072) */
/* WARNING: Removing unreachable block (ram,0x00022082) */
/* spbt::RG440_BlueTooth::~RG440_BlueTooth() */

RG440_BlueTooth * __thiscall spbt::RG440_BlueTooth::~RG440_BlueTooth(RG440_BlueTooth *this)

{
  *(undefined4 *)this = 0x35abc;
  *(undefined4 *)(this + 0x2c) = 0x35ea0;
  *(undefined4 *)(this + 4) = 0x35e40;
  unregisterBTCallback(this,0,10);
  BlueTooth::~BlueTooth((BlueTooth *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x2c));
  return this;
}
