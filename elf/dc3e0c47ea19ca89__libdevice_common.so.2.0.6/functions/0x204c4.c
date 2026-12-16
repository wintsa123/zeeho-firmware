// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：paramSize
// 地址：0x204c4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::paramSize() */

undefined4 __thiscall device::Device::paramSize(Device *this)

{
  return *(undefined4 *)(this + 0x14);
}
