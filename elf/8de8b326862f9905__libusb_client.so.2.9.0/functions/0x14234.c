// 功能：将调用转交给 configAppleEanNodeName。
// 名称：configAppleEanNodeName
// 地址：0x14234
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAppleEanNodeName(char const*) */

void __thiscall usb::UsbManager::configAppleEanNodeName(UsbManager *this,char *param_1)

{
  configAppleEanNodeName((char *)(this + *(int *)(*(int *)this + -0x48)));
  return;
}
