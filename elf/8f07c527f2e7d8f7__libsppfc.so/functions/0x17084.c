// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x17084
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017030) */
/* WARNING: Removing unreachable block (ram,0x0001701c) */
/* WARNING: Removing unreachable block (ram,0x00017016) */
/* WARNING: Removing unreachable block (ram,0x00017026) */
/* WARNING: Removing unreachable block (ram,0x0001703a) */
/* android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface() */

BnInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  *(undefined4 *)this = 0x28924;
  *(undefined4 *)(this + 0x10) = 0x289ac;
  *(undefined4 *)(this + 4) = 0x2894c;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spplfctrl::IPlfCtrlCallback::~IPlfCtrlCallback((IPlfCtrlCallback *)this);
  return this;
}
