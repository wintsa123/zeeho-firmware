// 功能：实现 rtw_btc_ex_switchband_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_00110130、rtw_btc_ex_scan_notify，使用字符串 "[BTCoex], %s(): TO_5G "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_switchband_notify
// 地址：0x1144c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_switchband_notify(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) != 0) {
    return;
  }
  if (param_2 == 2) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): TO_5G\n","rtw_btc_ex_switchband_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_00110130(param_1,4);
  }
  else if (param_2 == 3) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): TO_24G_NOFORSCAN\n",
             "rtw_btc_ex_switchband_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    FUN_00110130(param_1,3);
  }
  else {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): TO_2G\n","rtw_btc_ex_switchband_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    rtw_btc_ex_scan_notify(param_1,2);
  }
  return;
}
