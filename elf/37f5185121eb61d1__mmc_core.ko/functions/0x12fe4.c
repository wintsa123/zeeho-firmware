// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_send_status、mmc_switch_status_error，根据条件分支处理。
// 名称：FUN_00012fe4
// 地址：0x12fe4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void FUN_00012fe4(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = mmc_send_status(param_1,&local_c);
  if (iVar1 == 0) {
    mmc_switch_status_error(*param_1,local_c);
  }
  return;
}
