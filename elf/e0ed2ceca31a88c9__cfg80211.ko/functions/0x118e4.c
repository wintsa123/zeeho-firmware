// 功能：将调用转交给 sprintf。
// 名称：macaddress_show
// 地址：0x118e4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void macaddress_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%pM\n",param_1 + -0xd8,param_3,param_4);
  return;
}
