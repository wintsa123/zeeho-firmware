// 功能：实现 parents：处理相关业务逻辑；调用 device::DeviceManager::parents，操作全局量 DAT_00024114，返回处理结果，反编译提示：通过 *DAT_00024114 + 0x24 处的函数指针间接调用。
// 名称：parents
// 地址：0x129c4
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::parents(android::String8 const&) */

String8 * device::DeviceManager::parents(String8 *param_1)

{
  (**(code **)(*DAT_00024114 + 0x24))();
  return param_1;
}
