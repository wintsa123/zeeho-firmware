// 功能：构造 UsbManagerNotifierProxy 对象。
// 名称：UsbManagerNotifierProxy
// 地址：0x2dcf0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierProxy::UsbManagerNotifierProxy() */

UsbManagerNotifierProxy * __thiscall
usb::UsbManagerNotifierProxy::UsbManagerNotifierProxy(UsbManagerNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x18)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_000463b0;
  return this;
}
