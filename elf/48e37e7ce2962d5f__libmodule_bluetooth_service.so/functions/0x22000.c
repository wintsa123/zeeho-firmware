// 功能：构造 RG440_BlueTooth 对象。
// 名称：RG440_BlueTooth
// 地址：0x22000
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::RG440_BlueTooth() */

RG440_BlueTooth * __thiscall spbt::RG440_BlueTooth::RG440_BlueTooth(RG440_BlueTooth *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x2c));
  spbt::BlueTooth::BlueTooth((BlueTooth *)this);
  *(undefined4 *)this = 0x35abc;
  *(undefined4 *)(this + 0x2c) = 0x35ea0;
  *(undefined4 *)(this + 4) = 0x35e40;
  registerBTCallback(this,0,10);
  return this;
}
