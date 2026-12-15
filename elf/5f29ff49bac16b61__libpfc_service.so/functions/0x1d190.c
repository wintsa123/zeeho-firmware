// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1d190
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d13c) */
/* WARNING: Removing unreachable block (ram,0x0001d128) */
/* WARNING: Removing unreachable block (ram,0x0001d122) */
/* WARNING: Removing unreachable block (ram,0x0001d132) */
/* WARNING: Removing unreachable block (ram,0x0001d146) */
/* android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface() */

BpInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface
          (BpInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  *(undefined4 *)this = 0x35bd8;
  *(undefined4 *)(this + 0x14) = 0x35c2c;
  *(undefined4 *)(this + 4) = 0x35bfc;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback((IPlfCtrlCallback *)this);
  return this;
}
