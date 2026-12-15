// 功能：实现 device_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%04x "，读写参数对象字段，返回处理结果。
// 名称：device_show
// 地址：0x1868c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 device_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"0x%04x\n",(uint)*(ushort *)(param_1 + 0x144));
  return 7;
}
