// 功能：将调用转交给 up，不传入参数。
// 名称：_rtw_up_sema
// 地址：0x675fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_up_sema(void)

{
  up();
  return;
}
