// 功能：将调用转交给 jiffies_to_msecs，不传入参数。
// 名称：_rtw_systime_to_ms
// 地址：0x6769e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_systime_to_ms(void)

{
  jiffies_to_msecs();
  return;
}
