// 功能：UsbManager：设置 Notifier。
// 名称：setNotifier
// 地址：0x15138
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setNotifier(android::sp<usb::UsbManagerNotifierItf> const&) */

void __thiscall usb::UsbManager::setNotifier(UsbManager *this,sp *param_1)

{
  setNotifier((sp *)(this + *(int *)(*(int *)this + -0x18)));
  return;
}
