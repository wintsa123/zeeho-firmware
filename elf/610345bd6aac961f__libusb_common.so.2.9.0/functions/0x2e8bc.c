// 功能：构造 BnUsbHostNotifier 对象。
// 名称：BnUsbHostNotifier
// 地址：0x2e8bc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbHostNotifier::BnUsbHostNotifier(android::sp<usb::UsbHostNotifierItf> const&) */

BnUsbHostNotifier * __thiscall
usb::BnUsbHostNotifier::BnUsbHostNotifier(BnUsbHostNotifier *this,sp *param_1)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<usb::IUsbHostNotifier>::BnInterface();
  *(undefined4 *)this = 0x46ed0;
  *(undefined4 *)(this + 4) = 0x46f00;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 0x14) = 0x46f60;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbHostNotifier.cpp",0x50,
                  "usb::BnUsbHostNotifier::BnUsbHostNotifier(const android::sp<usb::UsbHostNotifierItf>&)"
                 );
  }
  FUN_0002e36a(this + 0x10);
  return this;
}
