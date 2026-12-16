// 功能：析构 RG440_BlueTooth 对象。
// 名称：~RG440_BlueTooth
// 地址：0x220dc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000220c8) */
/* WARNING: Removing unreachable block (ram,0x000220b2) */
/* WARNING: Removing unreachable block (ram,0x000220aa) */
/* WARNING: Removing unreachable block (ram,0x000220be) */
/* WARNING: Removing unreachable block (ram,0x0002209e) */
/* spbt::RG440_BlueTooth::~RG440_BlueTooth() */

RG440_BlueTooth * __thiscall spbt::RG440_BlueTooth::~RG440_BlueTooth(RG440_BlueTooth *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0x12];
  *(int *)(this + 4) = in_r1[0x13];
  unregisterBTCallback(this,0,10);
  BlueTooth::~BlueTooth((BlueTooth *)this);
  return this;
}
