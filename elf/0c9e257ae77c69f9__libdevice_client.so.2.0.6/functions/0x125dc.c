// 功能：通过过程链接表转发对 device::IDeviceManager::asInterface 的调用。
// 名称：asInterface
// 地址：0x125dc
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void device::IDeviceManager::asInterface(sp *param_1)

{
  asInterface(param_1);
  return;
}
