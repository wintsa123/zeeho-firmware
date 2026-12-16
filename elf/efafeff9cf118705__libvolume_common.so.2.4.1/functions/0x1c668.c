// 功能：实现 getServerVersion：查询、读取或获取所需数据；调用 volume::BnVolumeManager::getServerVersion，返回处理结果。
// 名称：getServerVersion
// 地址：0x1c668
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::getServerVersion() */

void volume::BnVolumeManager::getServerVersion(void)

{
  int in_r1;

  (**(code **)(*(int *)((int)*(int **)(in_r1 + 0x54) + *(int *)(**(int **)(in_r1 + 0x54) + -0x30)) +
              0x18))();
  return;
}
