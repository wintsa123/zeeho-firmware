// 功能：将调用转交给 sprintf。
// 名称：mmc_name_show
// 地址：0x15b2c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_name_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%s\n",param_1 + 0x1cc,param_3,param_4);
  return;
}
