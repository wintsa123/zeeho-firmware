// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2f87e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface() */

void __thiscall
android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface
          (BnInterface<usb::IUsbDeviceNotifier> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
