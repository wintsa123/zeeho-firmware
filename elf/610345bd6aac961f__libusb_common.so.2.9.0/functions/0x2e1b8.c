// 功能：构造 UsbManagerNotifierWapper 对象。
// 名称：UsbManagerNotifierWapper
// 地址：0x2e1b8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e10a) */
/* WARNING: Removing unreachable block (ram,0x0002e0b2) */
/* WARNING: Removing unreachable block (ram,0x0002e116) */
/* usb::UsbManagerNotifierWapper::UsbManagerNotifierWapper(android::sp<android::IBinder> const&) */

UsbManagerNotifierWapper * __thiscall
usb::UsbManagerNotifierWapper::UsbManagerNotifierWapper(UsbManagerNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int iVar2;
  sp *in_r2;
  int *piVar3;
  int *local_24;

  local_24 = (int *)0x0;
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x18)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","UsbManagerNotifierWapper.cpp",0xf,
                  "usb::UsbManagerNotifierWapper::UsbManagerNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IUsbManagerNotifier::asInterface((IUsbManagerNotifier *)&local_24,in_r2);
  piVar1 = local_24;
  if (local_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  piVar3 = *(int **)(this + 0x1c);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<usb::IUsbManagerNotifier>::~sp((sp<usb::IUsbManagerNotifier> *)&local_24);
  return this;
}
