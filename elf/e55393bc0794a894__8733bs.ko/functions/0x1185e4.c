// 功能：将调用转交给 rtw_hal_read_rfreg，不传入参数。
// 名称：_read_rfreg
// 地址：0x1185e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _read_rfreg(void)

{
  rtw_hal_read_rfreg();
  return;
}
