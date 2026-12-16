// 功能：将调用转交给 complete。
// 名称：mmc_wait_done
// 地址：0x10558
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_wait_done(int param_1)

{
  complete(param_1 + 0x10);
  return;
}
