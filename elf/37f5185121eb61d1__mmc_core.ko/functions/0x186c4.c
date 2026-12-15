// 功能：实现 class_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%02x "，读写参数对象字段，返回处理结果。
// 名称：class_show
// 地址：0x186c4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 class_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%02x\n",(uint)*(byte *)(param_1 + 0x140));
  return 5;
}
