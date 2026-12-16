// 功能：实现 sdio_free_func_cis：清理、释放相关资源或注销对象；调用 kfree、put_device，操作全局量 LAB_00018cee，根据条件分支处理，包含循环遍历。
// 名称：sdio_free_func_cis
// 地址：0x18ccc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_free_func_cis(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)param_1[0x5b];
  while (piVar1 != (int *)0x0) {
    iVar2 = *param_1;
    if ((int *)*(int *)(iVar2 + 800) == piVar1) goto LAB_00018cee;
    iVar2 = *piVar1;
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *param_1;
LAB_00018cee:
  param_1[0x5b] = 0;
  put_device(iVar2 + 8);
  return;
}
