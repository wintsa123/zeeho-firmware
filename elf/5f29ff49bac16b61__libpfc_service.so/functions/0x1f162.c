// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f162
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface() */

void __thiscall
android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface
          (BpInterface<spplfctrl::IPlatformControl> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
