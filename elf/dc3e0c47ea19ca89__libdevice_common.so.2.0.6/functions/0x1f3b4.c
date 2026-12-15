// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1f3b4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<device::IDeviceManagerNotifier>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::queryLocalInterface
          (BnInterface<device::IDeviceManagerNotifier> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
