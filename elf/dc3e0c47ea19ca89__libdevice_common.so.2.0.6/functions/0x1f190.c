// 功能：IDeviceManagerNotifier：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1f190
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManagerNotifier::getInterfaceDescriptor() const */

undefined4 * device::IDeviceManagerNotifier::getInterfaceDescriptor(void)

{
  return &descriptor;
}
