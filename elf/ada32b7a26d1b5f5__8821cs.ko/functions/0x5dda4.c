// 功能：实现 rtw_init_wifidirect_timers：初始化、分配或创建对象并建立所需关联；调用 rtw_init_timer，读写参数对象字段。
// 名称：rtw_init_wifidirect_timers
// 地址：0x5dda4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_wifidirect_timers
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_init_timer(param_1 + 0x40fc,param_1,find_phase_timer_process,param_1,param_4);
  rtw_init_timer(param_1 + 0x411c,param_1,restore_p2p_state_timer_process,param_1);
  rtw_init_timer(param_1 + 0x413c,param_1,pre_tx_scan_timer_process,param_1);
  rtw_init_timer(param_1 + 0x415c,param_1,reset_ch_sitesurvey_timer_process,param_1);
  rtw_init_timer(param_1 + 0x417c,param_1,reset_ch_sitesurvey_timer_process2,param_1);
  return;
}
