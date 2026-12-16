// 功能：实现 ex_halbtc8821c1ant_wl_fwdbginfo_notify：处理相关业务逻辑；调用 snprintf、d、printk、memcpy，使用字符串 "[BTCoex], WiFi Fw Dbg info = %d %d %d %d %d %…"，并访问全局量 DAT_001c9321，根据条件分支处理。
// 名称：ex_halbtc8821c1ant_wl_fwdbginfo_notify
// 地址：0x109d3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_wl_fwdbginfo_notify(int param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint param3;
  undefined4 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char local_1b;
  undefined2 local_1a [3];

  snprintf(gl_btc_trace_buf,100,"[BTCoex], WiFi Fw Dbg info = %d %d %d %d %d %d %d %d (len = %d)\n",
           (uint)*param_2,(uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],
           (uint)param_2[5],(uint)param_2[6],(uint)param_2[7],param_3);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if (*param_2 == 8) {
    pbVar7 = param_2 + 7;
    pbVar2 = &DAT_001c9321;
    pcVar9 = (char *)(param_1 + 0x545);
    do {
      param_2 = param_2 + 1;
      cVar5 = *param_2 - *pbVar2;
      if (*param_2 < *pbVar2) {
        cVar5 = cVar5 + -1;
      }
      *pcVar9 = cVar5;
      *pbVar2 = *param_2;
      pbVar2 = pbVar2 + 1;
      pcVar9 = pcVar9 + 1;
    } while (param_2 != pbVar7);
  }
  *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
  local_1a[0] = 0;
  local_1b = '\0';
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_1b);
  if ((*(char *)(param_1 + 0x5a) == '\0') || (*(char *)(param_1 + 0x501) == '\0')) {
    if ((*(char *)(param_1 + 0x562) == '\0') || (*(char *)(param_1 + 0x585) == '\x06')) {
      DAT_001c932a = '\0';
      pcVar9 = "[BTCoex], wifi is not busy or CISCO AP, return!!\n";
      puVar8 = gl_btc_trace_buf;
      do {
        uVar1 = *(undefined4 *)pcVar9;
        uVar3 = *(undefined4 *)(pcVar9 + 4);
        uVar4 = *(undefined4 *)(pcVar9 + 8);
        uVar6 = *(undefined4 *)(pcVar9 + 0xc);
        pcVar9 = pcVar9 + 0x10;
        *(undefined4 *)puVar8 = uVar1;
        *(undefined4 *)(puVar8 + 4) = uVar3;
        *(undefined4 *)(puVar8 + 8) = uVar4;
        *(undefined4 *)(puVar8 + 0xc) = uVar6;
        puVar8 = puVar8 + 0x10;
      } while (pcVar9 != "\n");
      puVar8[0] = '\n';
      puVar8[1] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
    }
    else if (*(char *)(param_1 + 0x570) == '\0') {
      if ((*(char *)(param_1 + 0x4d8) != '\0') && (*(char *)(param_1 + 0x4d5) == '\0')) {
        if (*(byte *)(param_1 + 0x54b) < 6) {
          if (local_1b == '\0') {
            param3 = 0;
          }
          else {
            param3 = (uint)(byte)(DAT_001c932a + 1);
          }
        }
        else {
          param3 = 0;
        }
        DAT_001c932a = (char)param3;
        snprintf(gl_btc_trace_buf,100,"[BTCoex], 5ms WL slot extend cnt = %d!!\n",param3);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        if (DAT_001c932a == '\a') {
          memcpy(gl_btc_trace_buf,
                 "[BTCoex], set h2c 0x69 opcode 12 to turn off 5ms WL slot extend!!\n",0x43);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          local_1a[0] = 0x10c;
          (**(code **)(param_1 + 0x3b8))(param_1,0x69,2,local_1a);
          *(undefined1 *)(param_1 + 0x570) = 1;
          DAT_001c932a = '\0';
        }
      }
    }
    else if (*(char *)(param_1 + 0x4d4) != '\0') {
      memcpy(gl_btc_trace_buf,"[BTCoex], set h2c 0x69 opcode 12 to turn on 5ms WL slot extend!!\n",
             0x42);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      local_1a[0] = 0xc;
      (**(code **)(param_1 + 0x3b8))(param_1,0x69,2,local_1a);
      *(undefined1 *)(param_1 + 0x570) = 0;
    }
  }
  else if (*(char *)(param_1 + 0x570) == '\0') {
    memcpy(gl_btc_trace_buf,"[BTCoex], set h2c 0x69 opcode 12 to turn off 5ms WL slot extend!!\n",
           0x43);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    local_1a[0] = 0x10c;
    (**(code **)(param_1 + 0x3b8))(param_1,0x69,2,local_1a);
    *(undefined1 *)(param_1 + 0x570) = 1;
    DAT_001c932a = '\0';
  }
  return;
}
