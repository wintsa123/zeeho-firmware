// 功能：析构 DeviceManagerNotifierProxy 对象。
// 名称：~DeviceManagerNotifierProxy
// 地址：0x1feca
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy() */

void __thiscall
device::DeviceManagerNotifierProxy::~DeviceManagerNotifierProxy(DeviceManagerNotifierProxy *this)

{
  ~DeviceManagerNotifierProxy(this + *(int *)(*(int *)this + -0x1c));
  return;
}
