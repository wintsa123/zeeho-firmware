// 功能：析构 BnDeviceManager 对象。
// 名称：~BnDeviceManager
// 地址：0x1f05e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::~BnDeviceManager() */

BnDeviceManager * __thiscall device::BnDeviceManager::~BnDeviceManager(BnDeviceManager *this)

{
  ~BnDeviceManager(this);
  operator_delete(this,0x60);
  return this;
}
