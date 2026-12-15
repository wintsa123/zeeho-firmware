// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2d7f4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbManagerNotifier>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<usb::IUsbManagerNotifier>::BpInterface(sp *param_1)

{
  usb::IUsbManagerNotifier::IUsbManagerNotifier((IUsbManagerNotifier *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00045a64);
  *(undefined4 *)param_1 = 0x45a80;
  *(undefined4 *)(param_1 + 0x14) = 0x45ad0;
  *(undefined4 *)(param_1 + 4) = 0x45aa0;
  return param_1;
}
