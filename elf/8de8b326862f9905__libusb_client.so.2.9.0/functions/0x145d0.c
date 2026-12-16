// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x145d0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<usb::IUsbDeviceNotifier>::~sp() */

sp<usb::IUsbDeviceNotifier> * __thiscall
android::sp<usb::IUsbDeviceNotifier>::~sp(sp<usb::IUsbDeviceNotifier> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
