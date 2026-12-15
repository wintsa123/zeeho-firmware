// 功能：将调用转交给 sprintf。
// 名称：ack_times_show
// 地址：0x1044c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void ack_times_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",g_ack_times,&g_ack_times,param_4);
  return;
}
