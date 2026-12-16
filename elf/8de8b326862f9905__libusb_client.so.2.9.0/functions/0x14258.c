// 功能：将调用转交给 configAppleEanStringName。
// 名称：configAppleEanStringName
// 地址：0x14258
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAppleEanStringName(char const*) */

void __thiscall usb::UsbManager::configAppleEanStringName(UsbManager *this,char *param_1)

{
  configAppleEanStringName((char *)(this + *(int *)(*(int *)this + -0x58)));
  return;
}
