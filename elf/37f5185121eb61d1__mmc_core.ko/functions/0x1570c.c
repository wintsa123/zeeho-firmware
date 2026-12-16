// 功能：实现 mmc_switch_status_error：输出日志或调试信息；调用 FUN_000152b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_switch_status_error
// 地址：0x1570c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_switch_status_error(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    uVar1 = FUN_000152b0();
    return uVar1;
  }
  if ((param_2 & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb6;
  }
  return uVar1;
}
