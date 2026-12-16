// 功能：析构 UsbManagerNotifierWapper 对象。
// 名称：~UsbManagerNotifierWapper
// 地址：0x2e038
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002dfc0) */
/* WARNING: Removing unreachable block (ram,0x0002dfc6) */
/* WARNING: Removing unreachable block (ram,0x0002dfd0) */
/* usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper() */

UsbManagerNotifierWapper * __thiscall
usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper(UsbManagerNotifierWapper *this)

{
  *(undefined4 *)this = 0x46518;
  *(undefined4 *)this = 0x46518;
  *(undefined4 *)(this + 0x20) = 0x46540;
  android::sp<usb::IUsbManagerNotifier>::~sp((sp<usb::IUsbManagerNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined **)this = &DAT_000464a8;
  *(undefined **)(this + 0x20) = &DAT_000464d0;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
