// 功能：将调用转交给 rtw_cancel_roch_cmd。
// 名称：rtw_ro_ch_timer_process
// 地址：0x63d70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ro_ch_timer_process(undefined4 param_1,undefined4 param_2)

{
  rtw_cancel_roch_cmd(param_1,param_2,0,0,0,0);
  return;
}
