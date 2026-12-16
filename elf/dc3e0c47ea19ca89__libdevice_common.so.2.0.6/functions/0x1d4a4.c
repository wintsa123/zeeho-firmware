// 功能：实现 getServerVersion：查询、读取或获取所需数据；调用 device::BnDeviceManager::getServerVersion，返回处理结果。
// 名称：getServerVersion
// 地址：0x1d4a4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::getServerVersion() */

void device::BnDeviceManager::getServerVersion(void)

{
  int in_r1;

  (**(code **)(*(int *)((int)*(int **)(in_r1 + 0x54) + *(int *)(**(int **)(in_r1 + 0x54) + -0x30)) +
              0x18))();
  return;
}
