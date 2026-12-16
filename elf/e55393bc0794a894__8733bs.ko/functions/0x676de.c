// 功能：将调用转交给 jiffies_to_msecs。
// 名称：_rtw_get_time_interval_ms
// 地址：0x676de
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_get_time_interval_ms(int param_1,int param_2)

{
  jiffies_to_msecs(param_2 - param_1);
  return;
}
