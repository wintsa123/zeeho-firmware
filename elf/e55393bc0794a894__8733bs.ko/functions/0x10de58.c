// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): BTC_PS_LPS_ON "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010de58
// 地址：0x10de58
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010de58(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 local_21;
  undefined1 local_20;
  undefined4 local_1f;
  undefined1 local_1b;
  char local_1a [2];

  local_1a[1] = 0;
  local_1a[0] = '\0';
  local_1f = 0;
  local_1b = 0;
  (**(code **)(param_1 + 0x3c4))(param_1,0x30,local_1a);
  if (param_2 == 1) {
    if (*(char *)(param_1 + 0x114) != '\x11') {
      *(undefined1 *)(param_1 + 0x102) = 1;
      if (local_1a[0] == '\0') {
        (**(code **)(param_1 + 0x3bc))(param_1,0x60,5,&local_1f);
      }
      local_21 = (undefined1)param_3;
      local_20 = (undefined1)param_4;
      if ((*(byte *)(param_1 + 0x9f) != param_3) || (*(byte *)(param_1 + 0xa0) != param_4)) {
        (**(code **)(param_1 + 0x3c8))(param_1,0x13,&local_21);
        (**(code **)(param_1 + 0x3c8))(param_1,0x14,&local_20);
        *(undefined1 *)(param_1 + 0x9f) = local_21;
        *(undefined1 *)(param_1 + 0xa0) = local_20;
      }
      local_1a[1] = 1;
      (**(code **)(param_1 + 0x3c8))(param_1,0x1a,local_1a + 1);
      (**(code **)(param_1 + 0x3c8))(param_1,0x16,0);
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BTC_PS_LPS_ON\n","rtw_btc_power_save_state");
    }
  }
  else if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0x102) = 1;
    if (local_1a[0] != '\0') {
      (**(code **)(param_1 + 0x3bc))(param_1,0x60,5,&local_1f);
    }
    iVar1 = (**(code **)(param_1 + 0x3c8))(param_1,0x15,0);
    if (iVar1 == 0) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BTC_PS_LPS_OFF Fail!!\n",
               "rtw_btc_power_save_state");
    }
    else {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BTC_PS_LPS_OFF\n","rtw_btc_power_save_state");
    }
  }
  else if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x102) = 0;
    (**(code **)(param_1 + 0x3c8))(param_1,0x18);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): BTC_PS_WIFI_NATIVE\n","rtw_btc_power_save_state")
    ;
  }
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  return;
}
