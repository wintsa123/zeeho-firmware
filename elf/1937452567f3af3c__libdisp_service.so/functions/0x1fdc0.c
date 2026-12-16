// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1fdc0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fd68) */
/* WARNING: Removing unreachable block (ram,0x0001fd54) */
/* WARNING: Removing unreachable block (ram,0x0001fd4e) */
/* WARNING: Removing unreachable block (ram,0x0001fd5e) */
/* WARNING: Removing unreachable block (ram,0x0001fd72) */
/* android::BpInterface<dispctrl::IDispControl>::~BpInterface() */

BpInterface<dispctrl::IDispControl> * __thiscall
android::BpInterface<dispctrl::IDispControl>::~BpInterface
          (BpInterface<dispctrl::IDispControl> *this)

{
  *(undefined4 *)this = 0x32ff8;
  *(undefined4 *)(this + 0x14) = 0x33190;
  *(undefined4 *)(this + 4) = 0x33160;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  dispctrl::IDispControl::~IDispControl((IDispControl *)this);
  return this;
}
