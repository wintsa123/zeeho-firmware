// 功能：将调用转交给 sprintf。
// 名称：config_dma_int_threshold_show
// 地址：0x107ec
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_dma_int_threshold_show(int param_1,char *param_2)

{
  sprintf(param_2,"*dma_int_threshold: %d\n",*(int *)(param_1 + 0x44));
  return;
}
