// 功能：实现 mmc_power_off：处理相关业务逻辑；调用 FUN_00011838，根据条件分支处理，读写参数对象字段。
// 名称：mmc_power_off
// 地址：0x11ab8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_power_off(int param_1)

{
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    return;
  }
  FUN_00011838();
  return;
}
