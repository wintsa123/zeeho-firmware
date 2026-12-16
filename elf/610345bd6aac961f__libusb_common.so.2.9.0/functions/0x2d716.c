// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d716
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface() */

BnInterface<usb::IUsbManagerNotifier> * __thiscall
android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface
          (BnInterface<usb::IUsbManagerNotifier> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
