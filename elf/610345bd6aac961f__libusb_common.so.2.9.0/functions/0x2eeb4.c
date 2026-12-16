// 功能：析构 UsbHostNotifierProxy 对象。
// 名称：~UsbHostNotifierProxy
// 地址：0x2eeb4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ee44) */
/* WARNING: Removing unreachable block (ram,0x0002ee4a) */
/* WARNING: Removing unreachable block (ram,0x0002ee54) */
/* usb::UsbHostNotifierProxy::~UsbHostNotifierProxy() */

UsbHostNotifierProxy * __thiscall
usb::UsbHostNotifierProxy::~UsbHostNotifierProxy(UsbHostNotifierProxy *this)

{
  *(undefined4 *)this = 0x470f4;
  *(undefined4 *)this = 0x470f4;
  *(undefined4 *)(this + 0x30) = 0x47130;
  android::SortedVector<android::wp<usb::UsbHostNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<usb::UsbHostNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00047074;
  *(undefined **)(this + 0x30) = &DAT_000470a4;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
