// 功能：析构 SPDeviceManagerCallback 对象。
// 名称：~SPDeviceManagerCallback
// 地址：0x147fe
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerCallback::~SPDeviceManagerCallback() */

SPDeviceManagerCallback * __thiscall
sp_device::SPDeviceManagerCallback::~SPDeviceManagerCallback(SPDeviceManagerCallback *this)

{
  ~SPDeviceManagerCallback(this);
  operator_delete(this,4);
  return this;
}
