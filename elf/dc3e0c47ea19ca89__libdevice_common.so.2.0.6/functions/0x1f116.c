// 功能：析构 BpDeviceManager 对象。
// 名称：~BpDeviceManager
// 地址：0x1f116
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::~BpDeviceManager() */

BpDeviceManager * __thiscall device::BpDeviceManager::~BpDeviceManager(BpDeviceManager *this)

{
  ~BpDeviceManager(this);
  operator_delete(this,0x1c);
  return this;
}
