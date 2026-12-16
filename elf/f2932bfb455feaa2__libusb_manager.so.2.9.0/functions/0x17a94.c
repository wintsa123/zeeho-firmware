// 功能：SPUsbManagerCallbackWapper：设置 CB。
// 名称：setCB
// 地址：0x17a94
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerCallbackWapper::setCB(sp_usb::SPUsbManagerCallback*) */

void sp_usb::SPUsbManagerCallbackWapper::setCB(SPUsbManagerCallback *param_1)

{
  undefined4 in_r1;
  Mutex *local_14 [2];

  local_14[0] = (Mutex *)(param_1 + 4);
  android::Mutex::lock(local_14[0]);
  *(undefined4 *)(param_1 + 0x1c) = in_r1;
  android::Mutex::Autolock::~Autolock((Autolock *)local_14);
  return;
}
