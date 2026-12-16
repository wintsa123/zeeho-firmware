// 功能：实现 ex_halbtc8821c2ant_rx_rate_change_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], rts_rate_change_notify RTS rate id …"，根据条件分支处理，读写参数对象字段。
// 名称：ex_halbtc8821c2ant_rx_rate_change_notify
// 地址：0x113bc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_rx_rate_change_notify(int param_1,int param_2,int param_3)

{
  byte bVar1;

  if (param_2 == 0) {
    *(char *)(param_1 + 0x558) = (char)param_3;
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], rts_rate_change_notify RTS rate id = %d, RTS_Rate = %d\n",param_3,param_3);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  else {
    *(char *)(param_1 + 0x556) = (char)param_3;
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], rx_rate_change_notify data rate id = %d, RTS_Rate = %d\n",param_3,
             (uint)*(byte *)(param_1 + 0x558));
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  if ((*(char *)(param_1 + 0x432) != '\x02') && (*(char *)(param_1 + 0x530) == '\0')) {
    if ((*(char *)(param_1 + 0x5a7) == '\0') ||
       ((*(char *)(param_1 + 0x56a) == '\0' || (2 < (byte)(*(char *)(param_1 + 0x432) - 3U))))) {
      *(undefined1 *)(param_1 + 0x4d2) = 0;
      *(undefined1 *)(param_1 + 0x4d0) = 0;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x556);
      if (bVar1 == 2 || (bVar1 & 0xf7) == 4) {
        *(undefined1 *)(param_1 + 0x4d2) = 1;
        gl_btc_trace_buf[0] = '[';
        gl_btc_trace_buf[1] = 'B';
        gl_btc_trace_buf[2] = 'T';
        gl_btc_trace_buf[3] = 'C';
        gl_btc_trace_buf[4] = 'o';
        gl_btc_trace_buf[5] = 'e';
        gl_btc_trace_buf[6] = 'x';
        gl_btc_trace_buf[7] = ']';
        gl_btc_trace_buf[8] = ',';
        gl_btc_trace_buf[9] = ' ';
        gl_btc_trace_buf[10] = 'c';
        gl_btc_trace_buf[0xb] = 'c';
        gl_btc_trace_buf[0xc] = 'k';
        gl_btc_trace_buf[0xd] = ' ';
        gl_btc_trace_buf[0xe] = 'l';
        gl_btc_trace_buf[0xf] = 'o';
        gl_btc_trace_buf[0x10] = 'c';
        gl_btc_trace_buf[0x11] = 'k';
        gl_btc_trace_buf[0x12] = ' ';
        gl_btc_trace_buf[0x13] = 'w';
        gl_btc_trace_buf[0x14] = 'a';
        gl_btc_trace_buf[0x15] = 'r';
        gl_btc_trace_buf[0x16] = 'n';
        gl_btc_trace_buf[0x17] = 'i';
        gl_btc_trace_buf[0x18] = 'n';
        gl_btc_trace_buf[0x19] = 'g';
        gl_btc_trace_buf[0x1a] = '.';
        gl_btc_trace_buf[0x1b] = '.';
        gl_btc_trace_buf[0x1c] = '.';
        gl_btc_trace_buf[0x1d] = '\n';
        gl_btc_trace_buf[0x1e] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
      }
      else if ((bVar1 < 2) || (*(byte *)(param_1 + 0x558) < 2)) {
        *(undefined1 *)(param_1 + 0x4d0) = 1;
        gl_btc_trace_buf[0] = '[';
        gl_btc_trace_buf[1] = 'B';
        gl_btc_trace_buf[2] = 'T';
        gl_btc_trace_buf[3] = 'C';
        gl_btc_trace_buf[4] = 'o';
        gl_btc_trace_buf[5] = 'e';
        gl_btc_trace_buf[6] = 'x';
        gl_btc_trace_buf[7] = ']';
        gl_btc_trace_buf[8] = ',';
        gl_btc_trace_buf[9] = ' ';
        gl_btc_trace_buf[10] = 'c';
        gl_btc_trace_buf[0xb] = 'c';
        gl_btc_trace_buf[0xc] = 'k';
        gl_btc_trace_buf[0xd] = ' ';
        gl_btc_trace_buf[0xe] = 'l';
        gl_btc_trace_buf[0xf] = 'o';
        gl_btc_trace_buf[0x10] = 'c';
        gl_btc_trace_buf[0x11] = 'k';
        gl_btc_trace_buf[0x12] = 'i';
        gl_btc_trace_buf[0x13] = 'n';
        gl_btc_trace_buf[0x14] = 'g';
        gl_btc_trace_buf[0x15] = '.';
        gl_btc_trace_buf[0x16] = '.';
        gl_btc_trace_buf[0x17] = '.';
        gl_btc_trace_buf[0x18] = '\n';
        gl_btc_trace_buf[0x19] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x4d2) = 0;
        *(undefined1 *)(param_1 + 0x4d0) = 0;
        gl_btc_trace_buf[0] = '[';
        gl_btc_trace_buf[1] = 'B';
        gl_btc_trace_buf[2] = 'T';
        gl_btc_trace_buf[3] = 'C';
        gl_btc_trace_buf[4] = 'o';
        gl_btc_trace_buf[5] = 'e';
        gl_btc_trace_buf[6] = 'x';
        gl_btc_trace_buf[7] = ']';
        gl_btc_trace_buf[8] = ',';
        gl_btc_trace_buf[9] = ' ';
        gl_btc_trace_buf[10] = 'c';
        gl_btc_trace_buf[0xb] = 'c';
        gl_btc_trace_buf[0xc] = 'k';
        gl_btc_trace_buf[0xd] = ' ';
        gl_btc_trace_buf[0xe] = 'u';
        gl_btc_trace_buf[0xf] = 'n';
        gl_btc_trace_buf[0x10] = 'l';
        gl_btc_trace_buf[0x11] = 'o';
        gl_btc_trace_buf[0x12] = 'c';
        gl_btc_trace_buf[0x13] = 'k';
        gl_btc_trace_buf[0x14] = '.';
        gl_btc_trace_buf[0x15] = '.';
        gl_btc_trace_buf[0x16] = '.';
        gl_btc_trace_buf[0x17] = '\n';
        gl_btc_trace_buf._24_4_ = gl_btc_trace_buf._24_4_ & 0xffffff00;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
      }
    }
  }
  return;
}
