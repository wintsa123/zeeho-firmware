// 功能：析构 BpDispControl 对象。
// 名称：~BpDispControl
// 地址：0x200a0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020046) */
/* WARNING: Removing unreachable block (ram,0x00020040) */
/* WARNING: Removing unreachable block (ram,0x00020050) */
/* BpDispControl::~BpDispControl() */

BpDispControl * __thiscall BpDispControl::~BpDispControl(BpDispControl *this)

{
  *(undefined4 *)this = 0x335dc;
  *(undefined4 *)(this + 0x14) = 0x33774;
  *(undefined4 *)(this + 4) = 0x33744;
  android::BpInterface<dispctrl::IDispControl>::~BpInterface
            ((BpInterface<dispctrl::IDispControl> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
