// 功能：将调用转交给 __msecs_to_jiffies，不传入参数。
// 名称：_rtw_ms_to_systime
// 地址：0x676a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_ms_to_systime(void)

{
  __msecs_to_jiffies();
  return;
}
