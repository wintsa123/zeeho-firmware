// 功能：将调用转交给 sprintf。
// 名称：index_show
// 地址：0x118fc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void index_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",*(undefined4 *)(param_1 + -0x1e0),param_1 + -0x218,param_4);
  return;
}
