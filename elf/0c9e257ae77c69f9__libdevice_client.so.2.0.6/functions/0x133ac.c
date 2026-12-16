// 功能：DeviceManager：设置 Notifier。
// 名称：setNotifier
// 地址：0x133ac
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::setNotifier(android::sp<device::DeviceManagerNotifierItf>
   const&) */

void __thiscall device::DeviceManager::setNotifier(DeviceManager *this,sp *param_1)

{
  setNotifier((sp *)(this + *(int *)(*(int *)this + -0x18)));
  return;
}
