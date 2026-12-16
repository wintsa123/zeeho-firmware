// 功能：析构 DispControl 对象。
// 名称：~DispControl
// 地址：0x20c98
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020c34) */
/* WARNING: Removing unreachable block (ram,0x00020c1e) */
/* WARNING: Removing unreachable block (ram,0x00020c16) */
/* WARNING: Removing unreachable block (ram,0x00020c2a) */
/* WARNING: Removing unreachable block (ram,0x00020c0a) */
/* dispctrl::DispControl::~DispControl() */

DispControl * __thiscall dispctrl::DispControl::~DispControl(DispControl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  BnDispControl::~BnDispControl((BnDispControl *)this);
  return this;
}
