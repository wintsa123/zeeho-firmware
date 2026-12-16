// 功能：将调用转交给 sprintf。
// 名称：mmc_manfid_show
// 地址：0x15b44
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_manfid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%06x\n",*(uint *)(param_1 + 0x1c8));
  return;
}
