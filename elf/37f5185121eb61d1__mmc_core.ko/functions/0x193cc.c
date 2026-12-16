// 功能：实现 sdio_writel：处理相关业务逻辑；调用 FUN_00019124，根据条件分支处理，读写参数对象字段。
// 名称：sdio_writel
// 地址：0x193cc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_writel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  **(undefined4 **)(param_1 + 0x160) = param_2;
  uVar1 = FUN_00019124(param_1,1,param_3,1,*(undefined4 *)(param_1 + 0x160),4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  return;
}
