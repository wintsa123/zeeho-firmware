// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2aa3c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbManager>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<usb::IUsbManager>::BpInterface(sp *param_1)

{
  usb::IUsbManager::IUsbManager((IUsbManager *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_0004455c);
  *(undefined4 *)param_1 = 0x44578;
  *(undefined4 *)(param_1 + 0x14) = 0x4465c;
  *(undefined4 *)(param_1 + 4) = 0x4462c;
  return param_1;
}
