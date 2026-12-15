// 功能：实现 mmc_sd_resume：处理相关业务逻辑；调用 pm_runtime_enable，读写参数对象字段，返回处理结果。
// 名称：mmc_sd_resume
// 地址：0x15cd8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_sd_resume(int param_1)

{
  pm_runtime_enable(*(int *)(param_1 + 0x1dc) + 8);
  return 0;
}
