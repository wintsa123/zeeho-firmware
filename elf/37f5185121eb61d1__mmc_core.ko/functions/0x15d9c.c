// 功能：实现 mmc_sd_suspend：处理相关业务逻辑；调用 FUN_00015d0c、__pm_runtime_disable、__pm_runtime_set_status，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_sd_suspend
// 地址：0x15d9c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sd_suspend(int param_1)

{
  int iVar1;

  iVar1 = FUN_00015d0c();
  if (iVar1 == 0) {
    __pm_runtime_disable(*(int *)(param_1 + 0x1dc) + 8,1);
    __pm_runtime_set_status(*(int *)(param_1 + 0x1dc) + 8,2);
    return 0;
  }
  return iVar1;
}
