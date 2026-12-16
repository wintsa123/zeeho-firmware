// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1ce80
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spplfctrl::IPlfCtrlCallback>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spplfctrl::IPlfCtrlCallback>::onAsBinder
          (BpInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  return *(undefined4 *)(this + 8);
}
