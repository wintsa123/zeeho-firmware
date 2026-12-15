// 功能：构造 UsbHostNotifierWapper 对象。
// 名称：UsbHostNotifierWapper
// 地址：0x2f360
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f2b2) */
/* WARNING: Removing unreachable block (ram,0x0002f25a) */
/* WARNING: Removing unreachable block (ram,0x0002f2be) */
/* usb::UsbHostNotifierWapper::UsbHostNotifierWapper(android::sp<android::IBinder> const&) */

UsbHostNotifierWapper * __thiscall
usb::UsbHostNotifierWapper::UsbHostNotifierWapper(UsbHostNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int iVar2;
  sp *in_r2;
  int *piVar3;
  int *piStack_24;

  piStack_24 = (int *)0x0;
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x20)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","UsbHostNotifierWapper.cpp",0xf,
                  "usb::UsbHostNotifierWapper::UsbHostNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IUsbHostNotifier::asInterface((IUsbHostNotifier *)&piStack_24,in_r2);
  piVar1 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_24 + -0xc) + (int)piStack_24));
  }
  piVar3 = *(int **)(this + 0x1c);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<usb::IUsbHostNotifier>::~sp((sp<usb::IUsbHostNotifier> *)&piStack_24);
  return this;
}
