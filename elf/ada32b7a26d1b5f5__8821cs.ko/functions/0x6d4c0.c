// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sdio_deinit、sdio_free_irq、devobj_deinit，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d4c0
// 地址：0x6d4c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0006d4c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar1 != 0) {
    sdio_deinit(iVar1);
    sdio_free_irq(iVar1);
    devobj_deinit(iVar1);
  }
  return;
}
