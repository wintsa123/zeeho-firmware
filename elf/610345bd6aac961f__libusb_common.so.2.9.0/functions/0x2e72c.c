// 功能：构造 BpUsbHostNotifier 对象。
// 名称：BpUsbHostNotifier
// 地址：0x2e72c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbHostNotifier::BpUsbHostNotifier(android::sp<android::IBinder> const&) */

BpUsbHostNotifier * __thiscall
usb::BpUsbHostNotifier::BpUsbHostNotifier(BpUsbHostNotifier *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<usb::IUsbHostNotifier>::BpInterface
            ((BpInterface<usb::IUsbHostNotifier> *)this,(sp *)&PTR_DAT_00046e3c);
  *(undefined4 *)this = 0x46f84;
  *(undefined4 *)(this + 0x14) = 0x46fdc;
  *(undefined4 *)(this + 4) = 0x46fac;
  return this;
}
