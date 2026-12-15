// 功能：将调用转交给 configAoaFeature。
// 名称：configAoaFeature
// 地址：0x14138
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAoaFeature(char const*) */

void __thiscall usb::UsbManager::configAoaFeature(UsbManager *this,char *param_1)

{
  configAoaFeature((char *)(this + *(int *)(*(int *)this + -0x24)));
  return;
}
