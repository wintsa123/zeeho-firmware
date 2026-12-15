// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1cc04
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<volume::IVolumeManager>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<volume::IVolumeManager>::queryLocalInterface
          (BnInterface<volume::IVolumeManager> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
