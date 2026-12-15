// 功能：将调用转交给 shutdown，不传入参数。
// 名称：shutdown
// 地址：0x12984
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::shutdown() */

void __thiscall device::DeviceManager::shutdown(DeviceManager *this)

{
  shutdown();
  return;
}
