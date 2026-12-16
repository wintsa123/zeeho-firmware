// 功能：UsbHostNotifierProxy：添加 Notifier。
// 名称：addNotifier
// 地址：0x2ed14
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierProxy::addNotifier(android::wp<usb::UsbHostNotifierItf> const&) */

void usb::UsbHostNotifierProxy::addNotifier(wp *param_1)

{
  Mutex *local_14;

  local_14 = (Mutex *)(param_1 + 4);
  android::Mutex::lock(local_14);
  android::SortedVectorImpl::add(param_1 + 0x1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
