// 功能：将调用转交给 rtw_hal_set_FwMediaStatusRpt_cmd，不传入参数。
// 名称：rtw_hal_set_FwMediaStatusRpt_single_cmd
// 地址：0x94f38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_FwMediaStatusRpt_single_cmd(void)

{
  rtw_hal_set_FwMediaStatusRpt_cmd();
  return;
}
