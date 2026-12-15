// 功能：实现 mmc_detect_change：处理相关业务逻辑；调用 queue_delayed_work_on，读写参数对象字段。
// 名称：mmc_detect_change
// 地址：0x10a94
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_detect_change(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = system_freezable_wq;
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,uVar1,param_1 + 0x1f0,param_2);
  return;
}
