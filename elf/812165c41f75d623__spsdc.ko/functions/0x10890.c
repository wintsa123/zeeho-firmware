// 功能：实现 config_bus_clock_show：处理相关业务逻辑；调用 DataSynchronizationBarrier、sp_clk_get、__aeabi_uidiv、sprintf、d，使用字符串 "*bus_clock: %d (%u/%d) "，读写参数对象字段。
// 名称：config_bus_clock_show
// 地址：0x10890
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void config_bus_clock_show(int *param_1,char *param_2)

{
  uint param3;
  int param2;
  uint uVar1;
  int param4;

  uVar1 = *(uint *)(*param_1 + 0xc4);
  DataSynchronizationBarrier(0xf);
  param3 = sp_clk_get(0x13);
  param4 = (uVar1 & 0xfff) + 1;
  param2 = __aeabi_uidiv(param3,param4);
  sprintf(param_2,"*bus_clock: %d (%u/%d)\n",param2,param3,param4);
  return;
}
