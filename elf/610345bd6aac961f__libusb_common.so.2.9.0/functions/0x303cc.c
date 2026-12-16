// 功能：析构 UsbDeviceNotifierWapper 对象。
// 名称：~UsbDeviceNotifierWapper
// 地址：0x303cc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000303b4) */
/* WARNING: Removing unreachable block (ram,0x000303a2) */
/* WARNING: Removing unreachable block (ram,0x000303aa) */
/* WARNING: Removing unreachable block (ram,0x00030388) */
/* usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper() */

UsbDeviceNotifierWapper * __thiscall
usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::sp<usb::IUsbDeviceNotifier>::~sp((sp<usb::IUsbDeviceNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
