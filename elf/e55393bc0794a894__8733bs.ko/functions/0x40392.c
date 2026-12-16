// 功能：设置 sta_rate。
// 名称：set_sta_rate
// 地址：0x40392
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void set_sta_rate(undefined4 param_1,undefined4 param_2)

{
  rtw_hal_update_ra_mask(param_2);
  return;
}
