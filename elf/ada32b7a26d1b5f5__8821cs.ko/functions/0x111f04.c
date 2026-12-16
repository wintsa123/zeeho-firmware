// 功能：实现 ex_halbtc8821c2ant_ips_notify：处理相关业务逻辑；调用 printk、FUN_0010b7aa、FUN_0010ca70、FUN_0010db8c、FUN_0010d972，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。
// 名称：ex_halbtc8821c2ant_ips_notify
// 地址：0x111f04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_ips_notify(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x308) & 0xffff00) != 0) {
    return;
  }
  if (param_2 == 1) {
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
    gl_btc_trace_buf[10] = 'I';
    gl_btc_trace_buf[0xb] = 'P';
    gl_btc_trace_buf[0xc] = 'S';
    gl_btc_trace_buf[0xd] = ' ';
    gl_btc_trace_buf[0xe] = 'E';
    gl_btc_trace_buf[0xf] = 'N';
    gl_btc_trace_buf[0x10] = 'T';
    gl_btc_trace_buf[0x11] = 'E';
    gl_btc_trace_buf[0x12] = 'R';
    gl_btc_trace_buf[0x13] = ' ';
    gl_btc_trace_buf[0x14] = 'n';
    gl_btc_trace_buf[0x15] = 'o';
    gl_btc_trace_buf[0x16] = 't';
    gl_btc_trace_buf[0x17] = 'i';
    gl_btc_trace_buf[0x18] = 'f';
    gl_btc_trace_buf[0x19] = 'y';
    gl_btc_trace_buf[0x1a] = '\n';
    gl_btc_trace_buf[0x1b] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x451) = 1;
    *(undefined1 *)(param_1 + 0x450) = 0;
    FUN_0010b7aa(param_1,0xf);
    FUN_0010ca70(param_1,4,1,2);
    FUN_0010db8c(param_1);
  }
  else if (param_2 == 0) {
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
    gl_btc_trace_buf[10] = 'I';
    gl_btc_trace_buf[0xb] = 'P';
    gl_btc_trace_buf[0xc] = 'S';
    gl_btc_trace_buf[0xd] = ' ';
    gl_btc_trace_buf[0xe] = 'L';
    gl_btc_trace_buf[0xf] = 'E';
    gl_btc_trace_buf[0x10] = 'A';
    gl_btc_trace_buf[0x11] = 'V';
    gl_btc_trace_buf[0x12] = 'E';
    gl_btc_trace_buf[0x13] = ' ';
    gl_btc_trace_buf[0x14] = 'n';
    gl_btc_trace_buf[0x15] = 'o';
    gl_btc_trace_buf[0x16] = 't';
    gl_btc_trace_buf[0x17] = 'i';
    gl_btc_trace_buf[0x18] = 'f';
    gl_btc_trace_buf[0x19] = 'y';
    gl_btc_trace_buf[0x1a] = '\n';
    gl_btc_trace_buf[0x1b] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x451) = 0;
    FUN_0010d972(param_1);
    FUN_0010ba1c(param_1);
  }
  return;
}
