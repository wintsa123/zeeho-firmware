// 功能：实现 halbtc8733b_cfg_wl_rx_gain：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。
// 名称：halbtc8733b_cfg_wl_rx_gain
// 地址：0x116e2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_wl_rx_gain(int param_1)

{
  if (*(char *)(param_1 + 0x8b) == '\0') {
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
    gl_btc_trace_buf[10] = 'H';
    gl_btc_trace_buf[0xb] = 'i';
    gl_btc_trace_buf[0xc] = '-';
    gl_btc_trace_buf[0xd] = 'L';
    gl_btc_trace_buf[0xe] = 'i';
    gl_btc_trace_buf[0xf] = ' ';
    gl_btc_trace_buf[0x10] = 'T';
    gl_btc_trace_buf[0x11] = 'a';
    gl_btc_trace_buf[0x12] = 'b';
    gl_btc_trace_buf[0x13] = 'l';
    gl_btc_trace_buf[0x14] = 'e';
    gl_btc_trace_buf[0x15] = ' ';
    gl_btc_trace_buf[0x16] = 'O';
    gl_btc_trace_buf[0x17] = 'f';
    gl_btc_trace_buf[0x18] = 'f';
    gl_btc_trace_buf[0x19] = '!';
    gl_btc_trace_buf[0x1a] = '\n';
    gl_btc_trace_buf[0x1b] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC22,&_LC22,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3b4))(param_1,0,0xde,2,0);
    (**(code **)(param_1 + 0x3b4))(param_1,0,0x1d,0x3f,0);
    (**(code **)(param_1 + 0x3b4))(param_1,1,0xde,2,0);
    (**(code **)(param_1 + 0x3b4))(param_1,1,0x1d,0x3f,0);
  }
  else {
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
    gl_btc_trace_buf[10] = 'H';
    gl_btc_trace_buf[0xb] = 'i';
    gl_btc_trace_buf[0xc] = '-';
    gl_btc_trace_buf[0xd] = 'L';
    gl_btc_trace_buf[0xe] = 'i';
    gl_btc_trace_buf[0xf] = ' ';
    gl_btc_trace_buf[0x10] = 'T';
    gl_btc_trace_buf[0x11] = 'a';
    gl_btc_trace_buf[0x12] = 'b';
    gl_btc_trace_buf[0x13] = 'l';
    gl_btc_trace_buf[0x14] = 'e';
    gl_btc_trace_buf[0x15] = ' ';
    gl_btc_trace_buf[0x16] = 'O';
    gl_btc_trace_buf[0x17] = 'n';
    gl_btc_trace_buf._24_3_ = 0xa21;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC22,&_LC22,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3b4))(param_1,0,0xde,2,1);
    (**(code **)(param_1 + 0x3b4))(param_1,0,0x1d,0x3f,0x3f);
    (**(code **)(param_1 + 0x3b4))(param_1,1,0xde,2,1);
    (**(code **)(param_1 + 0x3b4))(param_1,1,0x1d,0x3f,0x3f);
  }
  return;
}
