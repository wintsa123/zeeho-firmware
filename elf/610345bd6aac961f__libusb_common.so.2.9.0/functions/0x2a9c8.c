// 功能：构造 BpUsbManager 对象。
// 名称：BpUsbManager
// 地址：0x2a9c8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::BpUsbManager(android::sp<android::IBinder> const&) */

BpUsbManager * __thiscall usb::BpUsbManager::BpUsbManager(BpUsbManager *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<usb::IUsbManager>::BpInterface
            ((BpInterface<usb::IUsbManager> *)this,(sp *)&PTR_DAT_000452c4);
  *(undefined4 *)this = 0x45528;
  *(undefined4 *)(this + 0x14) = 0x4560c;
  *(undefined4 *)(this + 4) = 0x455dc;
  return this;
}
