// 功能：将调用转交给 del_timer。
// 名称：mmc_retune_timer_stop
// 地址：0x12724
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_timer_stop(int param_1)

{
  del_timer(param_1 + 0x1c0);
  return;
}
