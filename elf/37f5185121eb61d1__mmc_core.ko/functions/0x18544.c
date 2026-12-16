// 功能：实现 sdio_bus_probe：处理相关业务逻辑；调用 FUN_00018420、dev_pm_domain_attach、__pm_runtime_resume、sdio_claim_host、sdio_set_block_size，操作全局量 LAB_000185f2，根据条件分支处理，包含循环遍历。
// 名称：sdio_bus_probe
// 地址：0x18544
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int sdio_bus_probe(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1 + -8;
  iVar6 = *(int *)(param_1 + 0x44);
  iVar2 = FUN_00018420(iVar5,iVar6 + -0x10);
  if (iVar2 == 0) {
    iVar3 = -0x13;
  }
  else {
    iVar3 = dev_pm_domain_attach(param_1,0);
    if (iVar3 != -0x205) {
      if ((-1 < *(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12) ||
         (iVar3 = __pm_runtime_resume(param_1,4), -1 < iVar3)) {
        sdio_claim_host(iVar5);
        iVar3 = sdio_set_block_size(iVar5,0);
        sdio_release_host(iVar5);
        if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar6 + -8))(iVar5,iVar2), iVar3 == 0)) {
          return 0;
        }
      }
      if (*(int *)(**(int **)(param_1 + -8) + 0x174) << 0x12 < 0) {
        piVar4 = (int *)(param_1 + 0x90);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          if (*piVar4 == 0) goto LAB_000185f2;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + -1;
      }
LAB_000185f2:
      dev_pm_domain_detach(param_1,0);
      return iVar3;
    }
  }
  return iVar3;
}
