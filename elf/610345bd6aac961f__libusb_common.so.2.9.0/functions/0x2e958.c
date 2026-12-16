// 功能：构造 BnUsbHostNotifier 对象。
// 名称：BnUsbHostNotifier
// 地址：0x2e958
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbHostNotifier::BnUsbHostNotifier(android::sp<usb::UsbHostNotifierItf> const&) */

BnUsbHostNotifier * __thiscall
usb::BnUsbHostNotifier::BnUsbHostNotifier(BnUsbHostNotifier *this,sp *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<usb::IUsbHostNotifier>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  if (*in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbHostNotifier.cpp",0x50,
                  "usb::BnUsbHostNotifier::BnUsbHostNotifier(const android::sp<usb::UsbHostNotifierItf>&)"
                 );
  }
  FUN_0002e36a(this + 0x10);
  return this;
}
