// 功能：析构 DeviceManager 对象。
// 名称：~DeviceManager
// 地址：0x13220
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::~DeviceManager() */

DeviceManager * __thiscall device::DeviceManager::~DeviceManager(DeviceManager *this)

{
  ~DeviceManager(this);
  operator_delete(this,0x10);
  return this;
}
