// 功能：实现 rtl8821c_rx_fcs_append_switch：设置、写入或发送数据；调用 rtw_hal_rcr_add、rtw_hal_rcr_clear，根据条件分支处理。
// 名称：rtl8821c_rx_fcs_append_switch
// 地址：0xaf97e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_rx_fcs_append_switch
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    rtw_hal_rcr_add(param_1,0x80000000,param_3,param_4,param_4);
  }
  else {
    rtw_hal_rcr_clear(param_1,0x80000000);
  }
  return;
}
