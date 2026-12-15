// 功能：构造 UsbDeviceNotifierWapper 对象。
// 名称：UsbDeviceNotifierWapper
// 地址：0x3055e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030468) */
/* WARNING: Removing unreachable block (ram,0x00030532) */
/* WARNING: Removing unreachable block (ram,0x00030472) */
/* usb::UsbDeviceNotifierWapper::UsbDeviceNotifierWapper(android::sp<android::IBinder> const&) */

UsbDeviceNotifierWapper * __thiscall
usb::UsbDeviceNotifierWapper::UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_24;

  local_24 = (int *)0x1;
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined **)(this + 0x20) = &DAT_00047e48;
  *(undefined4 *)this = 0x47e98;
  *(undefined4 *)this = 0x47e98;
  *(undefined4 *)(this + 0x20) = 0x47ec8;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","UsbDeviceNotifierWapper.cpp",0xf,
                  "usb::UsbDeviceNotifierWapper::UsbDeviceNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IUsbDeviceNotifier::asInterface((IUsbDeviceNotifier *)&local_24,param_1);
  piVar1 = local_24;
  if (local_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<usb::IUsbDeviceNotifier>::~sp((sp<usb::IUsbDeviceNotifier> *)&local_24);
  return this;
}
