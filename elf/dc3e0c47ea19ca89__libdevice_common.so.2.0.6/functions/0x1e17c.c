// 功能：析构 DeviceManagerNotifierDeathRecipient 对象。
// 名称：~DeviceManagerNotifierDeathRecipient
// 地址：0x1e17c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient() */

DeviceManagerNotifierDeathRecipient * __thiscall
device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient
          (DeviceManagerNotifierDeathRecipient *this)

{
  ~DeviceManagerNotifierDeathRecipient(this);
  operator_delete(this,0x14);
  return this;
}
