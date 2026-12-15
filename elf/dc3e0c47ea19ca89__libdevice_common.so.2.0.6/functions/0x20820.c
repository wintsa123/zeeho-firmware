// 功能：返回表达式 *(undefined4 *)(this + *(int *)(*(int *)this + -0x1c) + 0x14) 的值。
// 名称：paramSize
// 地址：0x20820
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::Device::paramSize() */

undefined4 __thiscall device::Device::paramSize(Device *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x1c) + 0x14);
}
