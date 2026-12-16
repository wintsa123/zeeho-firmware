// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x33eb0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spdiscplayer::IDiscPlayer>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::queryLocalInterface
          (BnInterface<spdiscplayer::IDiscPlayer> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
