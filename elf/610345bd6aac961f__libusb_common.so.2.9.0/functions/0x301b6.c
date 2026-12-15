// 功能：实现 attach：处理相关业务逻辑；调用 usb::UsbDeviceNotifierProxy::attach、android::Mutex::lock、promote、sp、android::Mutex::Autolock::~Autolock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：attach
// 地址：0x301b6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierProxy::attach(android::sp<usb::UsbDeviceItf> const&) */

undefined4 usb::UsbDeviceNotifierProxy::attach(sp *param_1)

{
  undefined4 *in_r1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  Mutex *local_28;
  undefined4 *local_24 [2];

  local_28 = (Mutex *)(param_1 + 4);
  local_24[0] = in_r1;
  android::Mutex::lock(local_28);
  iVar3 = *(int *)(param_1 + 0x24);
  uVar2 = 0;
  for (iVar1 = 0; iVar1 != iVar3; iVar1 = iVar1 + 1) {
    android::wp<usb::UsbDeviceNotifierItf>::promote();
    if (local_24[0] != (undefined4 *)0x0) {
      uVar2 = (**(code **)*local_24[0])();
    }
    android::sp<usb::UsbDeviceNotifierItf>::~sp((sp<usb::UsbDeviceNotifierItf> *)local_24);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
  return uVar2;
}
