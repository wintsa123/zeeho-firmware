// 功能：析构 UsbDeviceNotifierWapper 对象。
// 名称：~UsbDeviceNotifierWapper
// 地址：0x303d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003035c) */
/* WARNING: Removing unreachable block (ram,0x00030362) */
/* WARNING: Removing unreachable block (ram,0x0003036c) */
/* usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper() */

UsbDeviceNotifierWapper * __thiscall
usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this)

{
  *(undefined4 *)this = 0x47e98;
  *(undefined4 *)this = 0x47e98;
  *(undefined4 *)(this + 0x20) = 0x47ec8;
  android::sp<usb::IUsbDeviceNotifier>::~sp((sp<usb::IUsbDeviceNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00047e18;
  *(undefined **)(this + 0x20) = &DAT_00047e48;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
