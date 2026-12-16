// 功能：实现 _mmc_detect_card_removed：处理相关业务逻辑；调用 FUN_000113bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_mmc_detect_card_removed
// 地址：0x11e78
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 _mmc_detect_card_removed(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x1dc) == 0) || (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0))
  {
    return 1;
  }
  uVar1 = FUN_000113bc();
  return uVar1;
}
