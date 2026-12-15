// 功能：析构 IDeviceManager 对象。
// 名称：~IDeviceManager
// 地址：0x1db40
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::IDeviceManager::~IDeviceManager() */

void __thiscall device::IDeviceManager::~IDeviceManager(IDeviceManager *this)

{
  ~IDeviceManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
