// 功能：实现 HWControllerPath：处理相关业务逻辑；调用 device::DeviceManager::HWControllerPath，操作全局量 DAT_00024114，返回处理结果，反编译提示：通过 *DAT_00024114 + 0x28 处的函数指针间接调用。
// 名称：HWControllerPath
// 地址：0x129f0
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::HWControllerPath(unsigned int, unsigned int) */

uint device::DeviceManager::HWControllerPath(uint param_1,uint param_2)

{
  (**(code **)(*DAT_00024114 + 0x28))();
  return param_1;
}
