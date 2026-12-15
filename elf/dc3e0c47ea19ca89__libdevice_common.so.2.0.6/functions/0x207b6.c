// 功能：析构 Device 对象。
// 名称：~Device
// 地址：0x207b6
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::~Device() */

void __thiscall device::Device::~Device(Device *this)

{
  ~Device(this + *(int *)(*(int *)this + -0x28));
  return;
}
