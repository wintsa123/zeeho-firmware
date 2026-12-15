// 功能：实现 mmc_fwrev_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：mmc_fwrev_show
// 地址：0x14c54
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_fwrev_show(int param_1,undefined4 param_2,char *param_3)

{
  if (*(byte *)(param_1 + 0x210) < 7) {
    sprintf(param_3,"0x%x\n",(uint)*(byte *)(param_1 + 0x1e1));
    return;
  }
  sprintf(param_3,"0x%*phN\n",8,(void *)(param_1 + 0x282));
  return;
}
