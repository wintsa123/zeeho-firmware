// 功能：析构 DeviceManager 对象。
// 名称：~DeviceManager
// 地址：0x1320e
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::~DeviceManager() */

void __thiscall device::DeviceManager::~DeviceManager(DeviceManager *this)

{
  ~DeviceManager(this + *(int *)(*(int *)this + -0x2c));
  return;
}
