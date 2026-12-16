// 功能：UsbManager：设置 MaxHubTier。
// 名称：setMaxHubTier
// 地址：0x144d0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setMaxHubTier(unsigned int) */

void __thiscall usb::UsbManager::setMaxHubTier(UsbManager *this,uint param_1)

{
  setMaxHubTier((uint)(this + *(int *)(*(int *)this + -0x8c)));
  return;
}
