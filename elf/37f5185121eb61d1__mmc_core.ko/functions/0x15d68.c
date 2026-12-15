// 功能：实现 mmc_sd_runtime_suspend：处理相关业务逻辑；调用 FUN_00015d0c、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_sd_runtime_suspend
// 地址：0x15d68
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sd_runtime_suspend(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x174) << 0x18 < 0) && (iVar2 = FUN_00015d0c(), iVar2 != 0)) {
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC10,iVar1,iVar2);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
