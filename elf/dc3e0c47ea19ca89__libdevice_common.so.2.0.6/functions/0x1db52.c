// 功能：析构 IDeviceManager 对象。
// 名称：~IDeviceManager
// 地址：0x1db52
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::IDeviceManager::~IDeviceManager() */

IDeviceManager * __thiscall device::IDeviceManager::~IDeviceManager(IDeviceManager *this)

{
  ~IDeviceManager(this);
  operator_delete(this,0xc);
  return this;
}
