// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1d06c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spplfctrl::IPlfCtrlCallback>::queryLocalInterface(android::String16 const&)
    */

void __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::queryLocalInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
