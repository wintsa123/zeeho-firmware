// 功能：将调用转交给 simple_attr_open。
// 名称：mmc_clock_fops_open
// 地址：0x19c54
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_clock_fops_open(undefined4 param_1,undefined4 param_2)

{
  simple_attr_open(param_1,param_2,mmc_clock_opt_get,mmc_clock_opt_set,"%llu\n");
  return;
}
