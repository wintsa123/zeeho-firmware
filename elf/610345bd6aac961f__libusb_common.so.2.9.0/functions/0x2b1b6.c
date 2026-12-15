// 功能：析构 wp 对象。
// 名称：~wp
// 地址：0x2b1b6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::wp<usb::UsbManagerNotifierItf>::~wp() */

wp<usb::UsbManagerNotifierItf> * __thiscall
android::wp<usb::UsbManagerNotifierItf>::~wp(wp<usb::UsbManagerNotifierItf> *this)

{
  if (*(int *)this != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 4));
  }
  return this;
}
