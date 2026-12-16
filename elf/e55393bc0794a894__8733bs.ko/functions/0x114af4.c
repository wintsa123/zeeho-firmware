// 功能：实现 rtw_btc_ex_specific_packet_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN_00110130，使用字符串 "[BTCoex], %s(): ARP cnt = %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_specific_packet_notify
// 地址：0x114af4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_specific_packet_notify(int param_1,uint param_2)

{
  int param4;
  char local_11 [5];

  local_11[0] = '\0';
  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    if ((param_2 & 0x80) == 0) {
      (**(code **)(param_1 + 0x3c4))(param_1,10,local_11);
      if (local_11[0] == '\0') {
        if (param_2 == 2) {
          param4 = *(int *)(param_1 + 0x27c) + 1;
          *(int *)(param_1 + 0x27c) = param4;
          if (*(char *)(param_1 + 0xfd) == '\0') {
            return;
          }
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): ARP cnt = %d\n",
                   "rtw_btc_ex_specific_packet_notify",param4);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
          }
        }
        else {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): DHCP or EAPOL Type = %d\n",
                   "rtw_btc_ex_specific_packet_notify",param_2);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
          }
          *(undefined1 *)(param_1 + 0xfd) = 1;
          (**(code **)(param_1 + 0x3ec))(param_1,2);
        }
      }
      else {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): under_4way!!\n",
                 "rtw_btc_ex_specific_packet_notify");
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
        }
        *(undefined1 *)(param_1 + 0xfd) = 1;
        (**(code **)(param_1 + 0x3ec))(param_1,2);
      }
      if (*(char *)(param_1 + 0xfd) != '\0') {
        FUN_00110130(param_1,0xc);
      }
    }
    else {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 5G\n","rtw_btc_ex_specific_packet_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_00110130(param_1,0xd);
    }
  }
  return;
}
