// 功能：将调用转交给 device::IDeviceManager::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1d4c0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManager>::getInterfaceDescriptor() const */

void android::BnInterface<device::IDeviceManager>::getInterfaceDescriptor(void)

{
  device::IDeviceManager::getInterfaceDescriptor();
  return;
}
