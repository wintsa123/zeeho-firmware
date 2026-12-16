// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1d4dc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlatformControl>::onAsBinder() */

BnInterface<spplfctrl::IPlatformControl> * __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::onAsBinder
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  return this + 4;
}
