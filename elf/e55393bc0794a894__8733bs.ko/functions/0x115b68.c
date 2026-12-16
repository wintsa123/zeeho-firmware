// 功能：实现 rtw_btc_ex_rf_status_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010f9a8，使用字符串 "[BTCoex], %s(): RF is turned ON!! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_rf_status_notify
// 地址：0x115b68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_rf_status_notify(int param_1,int param_2)

{
  if (param_2 == 1) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): RF is turned ON!!\n",
             "rtw_btc_ex_rf_status_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x30d) = 0;
    *(undefined1 *)(param_1 + 0x371) = 0;
  }
  else if (param_2 == 0) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): RF is turned Off!!\n",
             "rtw_btc_ex_rf_status_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_0010f9a8(param_1);
  }
  return;
}
