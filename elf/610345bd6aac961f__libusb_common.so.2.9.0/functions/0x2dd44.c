// 功能：构造 UsbManagerNotifierProxy 对象。
// 名称：UsbManagerNotifierProxy
// 地址：0x2dd44
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierProxy::UsbManagerNotifierProxy() */

UsbManagerNotifierProxy * __thiscall
usb::UsbManagerNotifierProxy::UsbManagerNotifierProxy(UsbManagerNotifierProxy *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x30));
  *(undefined4 *)this = 0x46450;
  *(undefined4 *)(this + 0x30) = 0x46484;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_000463b0;
  return this;
}
