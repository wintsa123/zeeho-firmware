// 功能：实现 rtw_btc_ex_wl_status_change_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010e87c、FUN_00110130，使用字符串 "[BTCoex], %s(): WL busy -> idle!! "，并访问全局量 LAB_00116734，根据条件分支处理。
// 名称：rtw_btc_ex_wl_status_change_notify
// 地址：0x11644c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_wl_status_change_notify
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;

  if ((param_2 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x103) = 0;
    (**(code **)(param_1 + 0x3ec))(param_1,0,6,*(code **)(param_1 + 0x3ec),param_4);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL busy -> idle!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  if ((param_2 & 2) == 0) {
    bVar1 = false;
  }
  else {
    *(undefined1 *)(param_1 + 0x104) = 1;
    *(undefined1 *)(param_1 + 0x103) = 1;
    FUN_0010e87c(param_1);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL idle -> busy!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      bVar1 = true;
    }
    else if (rtw_drv_log_level < 4) {
      bVar1 = true;
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      bVar1 = true;
    }
  }
  if ((param_2 & 4) != 0) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL RSSI change!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      bVar1 = true;
    }
    else if (rtw_drv_log_level < 4) {
      bVar1 = true;
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      bVar1 = true;
    }
  }
  if ((param_2 & 8) != 0) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL LinkInfo change!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      bVar1 = true;
    }
    else if (rtw_drv_log_level < 4) {
      bVar1 = true;
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      bVar1 = true;
    }
  }
  if ((param_2 & 0x10) != 0) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL UL-DL change!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      bVar1 = true;
    }
    else if (rtw_drv_log_level < 4) {
      bVar1 = true;
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      bVar1 = true;
    }
  }
  if ((param_2 & 0x20) != 0) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s():Noisy Level change!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      bVar1 = true;
    }
    else if (rtw_drv_log_level < 4) {
      bVar1 = true;
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      bVar1 = true;
    }
  }
  if ((param_2 & 0x40) == 0) {
    if ((param_2 & 0x80) == 0) {
      if (!bVar1) {
        return;
      }
      goto LAB_00116734;
    }
  }
  else {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s():BT counter change!!\n",
             "rtw_btc_ex_wl_status_change_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    if ((param_2 & 0x80) == 0) goto LAB_00116734;
  }
  *(undefined1 *)(param_1 + 0x101) = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s():WL CCK lock try!!\n",
           "rtw_btc_ex_wl_status_change_notify");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
LAB_00116734:
  FUN_00110130(param_1,0x13);
  return;
}
