// 功能：析构 IUsbHostNotifier 对象。
// 名称：~IUsbHostNotifier
// 地址：0x2e55c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e44e) */
/* WARNING: Removing unreachable block (ram,0x0002e454) */
/* usb::IUsbHostNotifier::~IUsbHostNotifier() */

IUsbHostNotifier * __thiscall usb::IUsbHostNotifier::~IUsbHostNotifier(IUsbHostNotifier *this)

{
  *(undefined4 *)this = 0x46e74;
  *(undefined4 *)(this + 4) = 0x46eac;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
