// 功能：实现 sdio_bus_remove：清理、释放相关资源或注销对象；调用 __pm_runtime_resume、printk、sdio_claim_host、sdio_release_irq、sdio_release_host，操作全局量 LAB_000184f6，根据条件分支处理，包含循环遍历。
// 名称：sdio_bus_remove
// 地址：0x18498
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_bus_remove(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 + -8;
  iVar4 = *(int *)(param_1 + 0x44);
  if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
    __pm_runtime_resume(param_1,4);
  }
  (**(code **)(iVar4 + -4))(iVar3);
  if (*(int *)(param_1 + 0x138) != 0) {
    printk(&_LC0,*(undefined4 *)(iVar4 + -0x10));
    sdio_claim_host(iVar3);
    sdio_release_irq(iVar3);
    sdio_release_host(iVar3);
  }
  if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
    piVar2 = (int *)(param_1 + 0x90);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      if (*piVar2 == 0) goto LAB_000184f6;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
LAB_000184f6:
    if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
      __pm_runtime_idle(param_1,4);
    }
  }
  dev_pm_domain_detach(param_1,0);
  return 0;
}
