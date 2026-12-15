// 功能：将调用转交给 sprintf。
// 名称：loglevel_show
// 地址：0x1079c
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void loglevel_show(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  sprintf(param_3,"%d\n",_LANCHOR0,&_LANCHOR0,param_4);
  return;
}
