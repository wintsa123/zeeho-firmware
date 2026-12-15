// 功能：析构 BnPlfCtrlCallback 对象。
// 名称：~BnPlfCtrlCallback
// 地址：0x1712c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000170d6) */
/* WARNING: Removing unreachable block (ram,0x000170dc) */
/* WARNING: Removing unreachable block (ram,0x000170e6) */
/* spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback() */

BnPlfCtrlCallback * __thiscall
spplfctrl::BnPlfCtrlCallback::~BnPlfCtrlCallback(BnPlfCtrlCallback *this)

{
  *(code **)this = android::BBinder::onTransact;
  *(undefined4 *)(this + 0x10) = 0x2a19c;
  *(undefined4 *)(this + 4) = 0x2a13c;
  android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
            ((BnInterface<spplfctrl::IPlfCtrlCallback> *)this);
  return this;
}
