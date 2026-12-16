// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x24078
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spfileplayer::IFilePlayerCallback>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::queryLocalInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
