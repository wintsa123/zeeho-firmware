// 功能：Device：设置 Path。
// 名称：setPath
// 地址：0x20600
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::setPath(android::String8 const&) */

void device::Device::setPath(String8 *param_1)

{
  (*(code *)&LAB_0001cc74)(param_1 + 4);
  return;
}
