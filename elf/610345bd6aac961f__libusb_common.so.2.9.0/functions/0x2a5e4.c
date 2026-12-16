// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x2a5e4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<usb::IUsbManager>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<usb::IUsbManager>::queryLocalInterface
          (BnInterface<usb::IUsbManager> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
