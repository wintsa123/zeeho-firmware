// 功能：将调用转交给 wait_for_completion，不传入参数。
// 名称：_rtw_wait_for_comp
// 地址：0x67646
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_wait_for_comp(void)

{
  wait_for_completion();
  return;
}
