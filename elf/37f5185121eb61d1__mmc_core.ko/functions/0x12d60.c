// 功能：实现 mmc_add_host：设置、写入或发送数据；调用 warn_slowpath_null、device_add、mmc_add_host_debugfs、mmc_start_host，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_add_host
// 地址：0x12d60
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_add_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x174) << 0x1c < 0) && (*(int *)(*(int *)(param_1 + 0x144) + 0x18) == 0))
  {
    warn_slowpath_null("drivers/mmc/core/host.c",0x1a2,param_3,0,param_4);
  }
  iVar1 = device_add(param_1 + 8);
  if (iVar1 == 0) {
    mmc_add_host_debugfs(param_1);
    mmc_start_host(param_1);
  }
  return iVar1;
}
