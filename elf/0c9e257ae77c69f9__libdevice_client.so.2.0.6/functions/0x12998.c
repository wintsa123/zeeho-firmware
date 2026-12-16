// 功能：实现 query：查询、读取或获取所需数据；调用 device::DeviceManager::query，操作全局量 DAT_00024114，返回处理结果，反编译提示：通过 *DAT_00024114 + 0x20 处的函数指针间接调用。
// 名称：query
// 地址：0x12998
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::query(android::String8 const&, android::String8 const&) */

String8 * device::DeviceManager::query(String8 *param_1,String8 *param_2)

{
  (**(code **)(*DAT_00024114 + 0x20))();
  return param_1;
}
