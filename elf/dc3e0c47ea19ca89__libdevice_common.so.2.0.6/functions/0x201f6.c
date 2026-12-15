// 功能：析构 DeviceManagerNotifierWapper 对象。
// 名称：~DeviceManagerNotifierWapper
// 地址：0x201f6
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper() */

void __thiscall
device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper(DeviceManagerNotifierWapper *this)

{
  ~DeviceManagerNotifierWapper(this + *(int *)(*(int *)this + -0x1c));
  return;
}
