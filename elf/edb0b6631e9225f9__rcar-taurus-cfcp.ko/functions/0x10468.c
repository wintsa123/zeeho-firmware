// 功能：将调用转交给 sprintf。
// 名称：is_use_ack_show
// 地址：0x10468
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void is_use_ack_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_is_use_ack,&g_ack_times,param_4);
  return;
}
