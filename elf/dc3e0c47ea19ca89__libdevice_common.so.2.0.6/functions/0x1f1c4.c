// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1f1c4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManagerNotifier>::onAsBinder() */

BnInterface<device::IDeviceManagerNotifier> * __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::onAsBinder
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  return this + 4;
}
