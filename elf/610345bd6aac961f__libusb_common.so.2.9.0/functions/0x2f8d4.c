// 功能：构造 BpUsbDeviceNotifier 对象。
// 名称：BpUsbDeviceNotifier
// 地址：0x2f8d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbDeviceNotifier::BpUsbDeviceNotifier(android::sp<android::IBinder> const&) */

BpUsbDeviceNotifier * __thiscall
usb::BpUsbDeviceNotifier::BpUsbDeviceNotifier(BpUsbDeviceNotifier *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<usb::IUsbDeviceNotifier>::BpInterface
            ((BpInterface<usb::IUsbDeviceNotifier> *)this,(sp *)&PTR_DAT_00047b00);
  *(undefined4 *)this = 0x47c48;
  *(undefined4 *)(this + 0x14) = 0x47ca0;
  *(undefined4 *)(this + 4) = 0x47c70;
  return this;
}
