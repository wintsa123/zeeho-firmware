// 功能：DeviceManagerNotifierProxy：添加 Notifier。
// 名称：addNotifier
// 地址：0x1fcd8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierProxy::addNotifier(android::wp<device::DeviceManagerNotifierItf>
   const&) */

void device::DeviceManagerNotifierProxy::addNotifier(wp *param_1)

{
  Mutex *local_14;

  local_14 = (Mutex *)(param_1 + 4);
  android::Mutex::lock(local_14);
  android::SortedVectorImpl::add(param_1 + 0x1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
