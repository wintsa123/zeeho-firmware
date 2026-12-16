// 功能：返回表达式 this + 8 的值。
// 名称：subsystem
// 地址：0x204c0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::subsystem() */

Device * __thiscall device::Device::subsystem(Device *this)

{
  return this + 8;
}
