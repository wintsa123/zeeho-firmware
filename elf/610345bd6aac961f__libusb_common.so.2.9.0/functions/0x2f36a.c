// 功能：构造 UsbHostNotifierWapper 对象。
// 名称：UsbHostNotifierWapper
// 地址：0x2f36a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f274) */
/* WARNING: Removing unreachable block (ram,0x0002f33e) */
/* WARNING: Removing unreachable block (ram,0x0002f27e) */
/* usb::UsbHostNotifierWapper::UsbHostNotifierWapper(android::sp<android::IBinder> const&) */

UsbHostNotifierWapper * __thiscall
usb::UsbHostNotifierWapper::UsbHostNotifierWapper(UsbHostNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_24;

  local_24 = (int *)0x1;
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined **)(this + 0x20) = &DAT_00047184;
  *(undefined4 *)this = 0x471d4;
  *(undefined4 *)this = 0x471d4;
  *(undefined4 *)(this + 0x20) = 0x47204;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","UsbHostNotifierWapper.cpp",0xf,
                  "usb::UsbHostNotifierWapper::UsbHostNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IUsbHostNotifier::asInterface((IUsbHostNotifier *)&local_24,param_1);
  piVar1 = local_24;
  if (local_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<usb::IUsbHostNotifier>::~sp((sp<usb::IUsbHostNotifier> *)&local_24);
  return this;
}
