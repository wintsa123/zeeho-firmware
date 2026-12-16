// 功能：Device：设置 Path。
// 名称：setPath
// 地址：0x205f4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::setPath(char const*) */

void device::Device::setPath(char *param_1)

{
  (*(code *)&LAB_0001ccf4)(param_1 + 4);
  return;
}
