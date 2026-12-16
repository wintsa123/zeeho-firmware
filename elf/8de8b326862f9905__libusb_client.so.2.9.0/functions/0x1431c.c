// 功能：将调用转交给 getUsbSerialNumber_abi_cxx11_。
// 名称：getUsbSerialNumber[abi:cxx11]
// 地址：0x1431c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::getUsbSerialNumber[abi:cxx11](unsigned int) */

void __thiscall usb::UsbManager::getUsbSerialNumber_abi_cxx11_(UsbManager *this,uint param_1)

{
  getUsbSerialNumber_abi_cxx11_((uint)this);
  return;
}
