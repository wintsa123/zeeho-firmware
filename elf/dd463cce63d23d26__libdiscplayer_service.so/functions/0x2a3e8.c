// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x2a3e8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spdiscplayer::IDiscPlayerCallback>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<spdiscplayer::IDiscPlayerCallback>::queryLocalInterface
          (BnInterface<spdiscplayer::IDiscPlayerCallback> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
