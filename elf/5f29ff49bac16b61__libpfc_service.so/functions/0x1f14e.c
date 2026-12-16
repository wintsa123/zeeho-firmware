// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f14e
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface() */

BpInterface<spplfctrl::IPlatformControl> * __thiscall
android::BpInterface<spplfctrl::IPlatformControl>::~BpInterface
          (BpInterface<spplfctrl::IPlatformControl> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
