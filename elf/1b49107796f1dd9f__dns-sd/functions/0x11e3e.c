// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：FUN_00011e3e
// 地址：0x11e3e
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00011e3e(char *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  snprintf(param_1,param_2," %s",&DAT_00016d84,param_4,param_3);
  return;
}
