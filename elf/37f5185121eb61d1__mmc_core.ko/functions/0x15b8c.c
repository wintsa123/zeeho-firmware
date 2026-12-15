// 功能：将调用转交给 sprintf。
// 名称：mmc_preferred_erase_size_show
// 地址：0x15b8c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_preferred_erase_size_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%u\n",*(int *)(param_1 + 0x154) << 9,*(int *)(param_1 + 0x154),param_4);
  return;
}
