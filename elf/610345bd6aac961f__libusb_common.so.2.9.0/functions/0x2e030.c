// 功能：析构 UsbManagerNotifierWapper 对象。
// 名称：~UsbManagerNotifierWapper
// 地址：0x2e030
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e018) */
/* WARNING: Removing unreachable block (ram,0x0002e006) */
/* WARNING: Removing unreachable block (ram,0x0002e00e) */
/* WARNING: Removing unreachable block (ram,0x0002dfec) */
/* usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper() */

UsbManagerNotifierWapper * __thiscall
usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper(UsbManagerNotifierWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x18)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::sp<usb::IUsbManagerNotifier>::~sp((sp<usb::IUsbManagerNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
