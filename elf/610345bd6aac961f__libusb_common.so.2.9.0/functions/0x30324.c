// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x30324
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbDeviceNotifierWapper::detach(android::sp<usb::UsbDeviceItf> const&) */

void __thiscall usb::UsbDeviceNotifierWapper::detach(UsbDeviceNotifierWapper *this,sp *param_1)

{
  detach((sp *)(this + *(int *)(*(int *)this + -0x14)));
  return;
}
