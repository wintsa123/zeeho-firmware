// 功能：析构 DeviceManagerNotifierWapper 对象。
// 名称：~DeviceManagerNotifierWapper
// 地址：0x201d0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper() */

DeviceManagerNotifierWapper * __thiscall
device::DeviceManagerNotifierWapper::~DeviceManagerNotifierWapper(DeviceManagerNotifierWapper *this)

{
  ~DeviceManagerNotifierWapper(this);
  operator_delete(this,0x28);
  return this;
}
