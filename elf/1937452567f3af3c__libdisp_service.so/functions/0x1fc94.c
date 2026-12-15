// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1fc94
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<dispctrl::IDispControl>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<dispctrl::IDispControl>::queryLocalInterface
          (BnInterface<dispctrl::IDispControl> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
