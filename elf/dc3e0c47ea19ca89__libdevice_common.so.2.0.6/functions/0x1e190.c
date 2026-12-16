// 功能：析构 DeviceManagerNotifierDeathRecipient 对象。
// 名称：~DeviceManagerNotifierDeathRecipient
// 地址：0x1e190
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to
   device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient() */

void __thiscall
device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient
          (DeviceManagerNotifierDeathRecipient *this)

{
  ~DeviceManagerNotifierDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
