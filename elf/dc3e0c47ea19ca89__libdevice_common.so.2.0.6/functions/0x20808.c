// 功能：返回表达式 this + *(int *)(*(int *)this + -0x10) + 4 的值。
// 名称：path
// 地址：0x20808
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::path() */

Device * __thiscall device::Device::path(Device *this)

{
  return this + *(int *)(*(int *)this + -0x10) + 4;
}
