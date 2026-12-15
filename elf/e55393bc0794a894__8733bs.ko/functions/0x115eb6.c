// 功能：实现 rtw_btc_ex_timerup_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010e87c、FUN_00110130，使用字符串 "[BTCoex], %s(): wl_in_LPSenter = %d "，并访问全局量 LAB_001163b4，根据条件分支处理。
// 名称：rtw_btc_ex_timerup_notify
// 地址：0x115eb6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_timerup_notify(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2f4);
  if (((*(char *)(param_1 + 0xfa) != '\0') &&
      (snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): wl_in_LPSenter = %d\n",
                "rtw_btc_ex_timerup_notify",1), (GLBtcDbgType & 0x10) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  if ((param_2 & 1) == 0) {
    cVar1 = '\0';
  }
  else if (*(char *)(param_1 + 0x103) == '\0') {
    *(undefined1 *)(param_1 + 0x104) = 0;
    FUN_0010e87c(param_1);
    if (*(char *)(iVar2 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0x80,0);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0x80,0);
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL busy -> idle!!\n","rtw_btc_ex_timerup_notify")
    ;
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  if ((param_2 & 2) != 0) {
    *(undefined1 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xfd) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Coex is de-freeze!!\n",
             "rtw_btc_ex_timerup_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  if ((param_2 & 4) != 0) {
    if (*(char *)(param_1 + 0xd0) == '\0') {
      *(undefined1 *)(param_1 + 0xfd) = 0;
      cVar1 = '\x01';
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL SPECPKT finish!\n","rtw_btc_ex_timerup_notify"
            );
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  if ((param_2 & 8) != 0) {
    *(undefined1 *)(param_1 + 0x10c) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL connecting stop!!\n",
             "rtw_btc_ex_timerup_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  if ((param_2 & 0x10) != 0) {
    *(undefined1 *)(param_1 + 0x10d) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL pnp wakeup stop!!\n",
             "rtw_btc_ex_timerup_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  if ((param_2 & 0x20) != 0) {
    if (*(char *)(param_1 + 0x100) != '\0') {
      *(undefined1 *)(param_1 + 0x101) = 1;
      cVar1 = *(char *)(param_1 + 0x100);
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): WL CCK Lock Detect!!\n",
             "rtw_btc_ex_timerup_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  if ((param_2 & 0x80) != 0) {
    *(undefined1 *)(param_1 + 0xe8) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): Re-Link stop!!\n","rtw_btc_ex_timerup_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  if ((param_2 & 0x100) != 0) {
    *(undefined1 *)(param_1 + 0xed) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT renable finish!!\n",
             "rtw_btc_ex_timerup_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  if ((param_2 & 0x200) != 0) {
    *(undefined1 *)(param_1 + 0xeb) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT multilink disappear !!\n",
             "rtw_btc_ex_timerup_notify");
    if ((GLBtcDbgType & 0x10) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      cVar1 = '\x01';
    }
  }
  if ((param_2 & 0x400) == 0) {
    if ((param_2 & 0x800) == 0) {
      if (cVar1 == '\0') {
        return;
      }
      goto LAB_001163b4;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xdb) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT inq_page disappear !!\n",
             "rtw_btc_ex_timerup_notify");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    if ((param_2 & 0x800) == 0) goto LAB_001163b4;
  }
  *(undefined1 *)(param_1 + 0xf2) = 0;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BT A2DP active disappear !!\n",
           "rtw_btc_ex_timerup_notify");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
LAB_001163b4:
  if (*(char *)(param_1 + 0xfa) == '\0') {
    FUN_00110130(param_1,0x12);
  }
  return;
}
