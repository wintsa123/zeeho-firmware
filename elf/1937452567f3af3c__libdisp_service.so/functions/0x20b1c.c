// 功能：析构 BnDispControl 对象。
// 名称：~BnDispControl
// 地址：0x20b1c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020b00) */
/* WARNING: Removing unreachable block (ram,0x00020aec) */
/* WARNING: Removing unreachable block (ram,0x00020af4) */
/* WARNING: Removing unreachable block (ram,0x00020b0a) */
/* dispctrl::BnDispControl::~BnDispControl() */

BnDispControl * __thiscall dispctrl::BnDispControl::~BnDispControl(BnDispControl *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<dispctrl::IDispControl>::~BnInterface
            ((BnInterface<dispctrl::IDispControl> *)this);
  return this;
}
