// 功能：构造 UsbHostNotifierProxy 对象。
// 名称：UsbHostNotifierProxy
// 地址：0x2edc4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierProxy::UsbHostNotifierProxy() */

UsbHostNotifierProxy * __thiscall
usb::UsbHostNotifierProxy::UsbHostNotifierProxy(UsbHostNotifierProxy *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x30));
  *(undefined4 *)this = 0x470f4;
  *(undefined4 *)(this + 0x30) = 0x47130;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_00047044;
  return this;
}
