// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、LPS、Fail，使用字符串 "[BTCoex], %s == FW for AP mode "，并访问全局量 LAB_0010bf7a，根据条件分支处理。
// 名称：FUN_0010bf38
// 地址：0x10bf38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010bf38(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5,
                 byte param_6)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  char local_2b;
  undefined4 local_2a;
  undefined1 local_26;
  undefined2 local_25;
  undefined2 local_23;
  byte local_21;

  local_25 = 0;
  local_23 = 0;
  local_21 = 0;
  *(char *)(param_1 + 0x544) = (char)((param_6 & 7) >> 2);
  if (((*(int *)(param_1 + 100) == 1) && (*(char *)(param_1 + 0x6c) != '\0')) &&
     (*(char *)(param_1 + 0x6a) != '\0')) {
    if ((param_2 & 0x30) != 0x10) goto LAB_0010bf7a;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == FW for AP mode\n","halbtc8821c2ant_set_tdma");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    param_2 = param_2 & 0xef | 0x20;
    param_6 = param_6 & 0xbf | 0x20;
    *(undefined1 *)(param_1 + 0x4d4) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == BTC_PS_WIFI_NATIVE\n",
             "halbtc8821c2ant_power_save_state");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3c4))(param_1,0x18,0);
  }
  else {
    if ((param_2 & 0x30) == 0x10) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == Force LPS (byte1 = 0x%x)\n",
               "halbtc8821c2ant_set_tdma",param_2);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0x4d4) = 1;
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == BTC_PS_LPS_OFF\n",
               "halbtc8821c2ant_power_save_state");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      local_2b = '\0';
      local_2a = 0x40000000;
      local_26 = 0;
      (**(code **)(param_1 + 0x3c0))(param_1,0x30,&local_2b);
      if (local_2b != '\0') {
        (**(code **)(param_1 + 0x3b8))(param_1,0x60,5,&local_2a);
      }
      iVar2 = (**(code **)(param_1 + 0x3c4))(param_1,0x15,0);
      *(bool *)(param_1 + 0x54a) = iVar2 == 0;
      if (iVar2 == 0) {
        bVar3 = *(char *)(param_1 + 0x54b) + 1;
        *(byte *)(param_1 + 0x54b) = bVar3;
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == Force Leave LPS Fail (cnt = %d)\n",
                 "halbtc8821c2ant_set_tdma",(uint)bVar3);
        if ((GLBtcDbgType & 0x10) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        return;
      }
      bVar1 = true;
      goto LAB_0010c006;
    }
LAB_0010bf7a:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == Native LPS (byte1 = 0x%x)\n",
             "halbtc8821c2ant_set_tdma",param_2);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x4d4) = 0;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == BTC_PS_WIFI_NATIVE\n",
             "halbtc8821c2ant_power_save_state");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3c4))(param_1,0x18,0);
  }
  *(undefined1 *)(param_1 + 0x54a) = 0;
  bVar1 = false;
LAB_0010c006:
  local_25 = CONCAT11(param_3,(char)param_2);
  local_23 = CONCAT11(param_5,param_4);
  *(char *)(param_1 + 0x418) = (char)param_2;
  *(undefined1 *)(param_1 + 0x419) = param_3;
  *(undefined1 *)(param_1 + 0x41a) = param_4;
  *(undefined1 *)(param_1 + 0x41b) = param_5;
  *(byte *)(param_1 + 0x41c) = param_6;
  local_21 = param_6;
  (**(code **)(param_1 + 0x3b8))(param_1,0x60,5,&local_25);
  if ((param_2 & 4) == 0) {
    *(undefined1 *)(param_1 + 0x58c) = *(undefined1 *)(param_1 + 0x58b);
    *(undefined1 *)(param_1 + 0x58b) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x58b) = 1;
    *(undefined1 *)(param_1 + 0x58c) = 0;
  }
  if (!bVar1) {
    (**(code **)(param_1 + 0x3c4))(param_1,0x19,0);
  }
  return;
}
