// 功能：将调用转交给 getUsbCertificationSetting，不传入参数。
// 名称：getUsbCertificationSetting
// 地址：0x14570
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::getUsbCertificationSetting() */

void __thiscall usb::UsbManager::getUsbCertificationSetting(UsbManager *this)

{
  getUsbCertificationSetting();
  return;
}
