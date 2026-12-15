// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1f1d2
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BpInterface<device::IDeviceManagerNotifier>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<device::IDeviceManagerNotifier>::onAsBinder
          (BpInterface<device::IDeviceManagerNotifier> *this)

{
  return *(undefined4 *)(this + 8);
}
