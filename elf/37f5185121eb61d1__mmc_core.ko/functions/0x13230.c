// 功能：将调用转交给 sprintf。
// 名称：mmc_enhanced_area_offset_show
// 地址：0x13230
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_enhanced_area_offset_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%llu\n",*(ulonglong *)(param_1 + 600));
  return;
}
