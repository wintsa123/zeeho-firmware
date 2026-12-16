// 功能：显示 get_td_retry_time。
// 名称：show_get_td_retry_time
// 地址：0x14412
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void show_get_td_retry_time(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk(&_LC20);
  sprintf(param_3,"%d\n",get_td_retry_time);
  return;
}
