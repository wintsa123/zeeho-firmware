// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、LPS、Fail、save，使用字符串 "[BTCoex], %s == FW for 1Ant AP mode "，并访问全局量 LAB_00102ee4，根据条件分支处理。
// 名称：FUN_00102ea4
// 地址：0x102ea4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102ea4(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5,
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
  *(char *)(param_1 + 0x53d) = (char)((param_6 & 7) >> 2);
  if (((*(int *)(param_1 + 100) == 1) && (*(char *)(param_1 + 0x6c) != '\0')) &&
     (*(char *)(param_1 + 0x6a) != '\0')) {
    if ((param_2 & 0x30) != 0x10) goto LAB_00102ee4;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == FW for 1Ant AP mode\n","halbtc8821c1ant_set_tdma"
            );
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    param_2 = param_2 & 0xef | 0x20;
    param_6 = param_6 & 0xbf | 0x20;
    *(undefined1 *)(param_1 + 0x4d8) = 0;
    (**(code **)(param_1 + 0x3c4))(param_1,0x18);
  }
  else {
    if ((param_2 & 0x30) == 0x10) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == Force LPS (byte1 = 0x%x)\n",
               "halbtc8821c1ant_set_tdma",param_2);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0x4d8) = 1;
      local_2b = '\0';
      local_2a = 8;
      local_26 = 0;
      (**(code **)(param_1 + 0x3c0))(param_1,0x30,&local_2b);
      if (local_2b != '\0') {
        (**(code **)(param_1 + 0x3b8))(param_1,0x60,5,&local_2a);
      }
      iVar2 = (**(code **)(param_1 + 0x3c4))(param_1,0x15,0);
      *(bool *)(param_1 + 0x542) = iVar2 == 0;
      if (iVar2 == 0) {
        bVar3 = *(char *)(param_1 + 0x543) + 1;
        *(byte *)(param_1 + 0x543) = bVar3;
        snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == Force Leave LPS Fail (cnt = %d)\n",
                 "halbtc8821c1ant_set_tdma",(uint)bVar3);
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
      goto LAB_00102f36;
    }
LAB_00102ee4:
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s == native power save (byte1 = 0x%x)\n",
             "halbtc8821c1ant_set_tdma",param_2);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x4d8) = 0;
    (**(code **)(param_1 + 0x3c4))(param_1,0x18);
  }
  *(undefined1 *)(param_1 + 0x542) = 0;
  bVar1 = false;
LAB_00102f36:
  local_25 = CONCAT11(param_3,(char)param_2);
  local_23 = CONCAT11(param_5,param_4);
  *(char *)(param_1 + 0x416) = (char)param_2;
  *(undefined1 *)(param_1 + 0x417) = param_3;
  *(undefined1 *)(param_1 + 0x418) = param_4;
  *(undefined1 *)(param_1 + 0x419) = param_5;
  *(byte *)(param_1 + 0x41a) = param_6;
  local_21 = param_6;
  (**(code **)(param_1 + 0x3b8))(param_1,0x60,5,&local_25);
  if ((param_2 & 4) == 0) {
    *(undefined1 *)(param_1 + 0x584) = *(undefined1 *)(param_1 + 0x583);
    *(undefined1 *)(param_1 + 0x583) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x583) = 1;
    *(undefined1 *)(param_1 + 0x584) = 0;
  }
  if (!bVar1) {
    (**(code **)(param_1 + 0x3c4))(param_1,0x19,0);
  }
  return;
}
