// 功能：实现 ex_halbtc8821c2ant_scan_notify：解析输入并执行相应处理流程；调用 printk、snprintf、notify、FUN_0010dd3c、FUN_0010b7aa，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。
// 名称：ex_halbtc8821c2ant_scan_notify
// 地址：0x11214a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_scan_notify(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char *pcVar10;
  char local_19 [5];

  local_19[0] = '\0';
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
  gl_btc_trace_buf[10] = 'S';
  gl_btc_trace_buf[0xb] = 'C';
  gl_btc_trace_buf[0xc] = 'A';
  gl_btc_trace_buf[0xd] = 'N';
  gl_btc_trace_buf[0xe] = ' ';
  gl_btc_trace_buf[0xf] = 'n';
  gl_btc_trace_buf[0x10] = 'o';
  gl_btc_trace_buf[0x11] = 't';
  gl_btc_trace_buf[0x12] = 'i';
  gl_btc_trace_buf[0x13] = 'f';
  gl_btc_trace_buf[0x14] = 'y';
  gl_btc_trace_buf[0x15] = '(';
  gl_btc_trace_buf[0x16] = ')';
  gl_btc_trace_buf[0x17] = '\n';
  gl_btc_trace_buf[0x18] = '\0';
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if ((*(uint *)(param_1 + 0x308) & 0xffff00) == 0) {
    (**(code **)(param_1 + 0x3c0))(param_1,3,local_19);
    if (local_19[0] == '\0') {
      pcVar7 = gl_btc_trace_buf;
      pcVar2 = "[BTCoex], **********  WL is not connected before SCAN\n";
      do {
        pcVar10 = pcVar2;
        pcVar8 = pcVar7;
        uVar3 = *(undefined4 *)(pcVar10 + 4);
        uVar4 = *(undefined4 *)(pcVar10 + 8);
        uVar5 = *(undefined4 *)(pcVar10 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar5;
        pcVar7 = pcVar8 + 0x10;
        pcVar2 = pcVar10 + 0x10;
      } while (pcVar10 + 0x10 != " SCAN\n");
      pcVar7[0] = ' ';
      pcVar7[1] = 'S';
      pcVar7[2] = 'C';
      pcVar7[3] = 'A';
      cVar1 = pcVar10[0x16];
      *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      pcVar8[0x16] = cVar1;
    }
    else {
      pcVar7 = gl_btc_trace_buf;
      pcVar2 = "[BTCoex], ********** WL connected before SCAN\n";
      do {
        pcVar10 = pcVar2;
        pcVar8 = pcVar7;
        uVar3 = *(undefined4 *)(pcVar10 + 4);
        uVar4 = *(undefined4 *)(pcVar10 + 8);
        uVar5 = *(undefined4 *)(pcVar10 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar5;
        pcVar7 = pcVar8 + 0x10;
        pcVar2 = pcVar10 + 0x10;
      } while (pcVar10 + 0x10 != "d before SCAN\n");
      uVar3 = *(undefined4 *)(pcVar10 + 0x14);
      uVar4 = *(undefined4 *)(pcVar10 + 0x18);
      pcVar7[0] = 'd';
      pcVar7[1] = ' ';
      pcVar7[2] = 'b';
      pcVar7[3] = 'e';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      *(undefined4 *)(pcVar8 + 0x18) = uVar4;
      cVar1 = pcVar10[0x1e];
      *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar10 + 0x1c);
      pcVar8[0x1e] = cVar1;
    }
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    if (param_2 == 0) {
      (**(code **)(param_1 + 0x3c0))(param_1,0x2b,param_1 + 0x4a8);
      snprintf(gl_btc_trace_buf,100,"[BTCoex], SCAN FINISH notify  (Scan-AP = %d)\n",
               (uint)*(byte *)(param_1 + 0x4a8));
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0x4e5) = 0;
      FUN_0010dd3c(param_1,2);
    }
    else {
      FUN_0010b7aa(param_1,7,1);
      if (param_2 == 3) {
        pcVar7 = "[BTCoex], SCAN START notify (5G)\n";
        puVar9 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar7;
          uVar4 = *(undefined4 *)(pcVar7 + 4);
          uVar5 = *(undefined4 *)(pcVar7 + 8);
          uVar6 = *(undefined4 *)(pcVar7 + 0xc);
          pcVar7 = pcVar7 + 0x10;
          *(undefined4 *)puVar9 = uVar3;
          *(undefined4 *)(puVar9 + 4) = uVar4;
          *(undefined4 *)(puVar9 + 8) = uVar5;
          *(undefined4 *)(puVar9 + 0xc) = uVar6;
          puVar9 = puVar9 + 0x10;
        } while (pcVar7 != "\n");
        puVar9[0] = '\n';
        puVar9[1] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_0010ca70(param_1,4,1);
        FUN_0010dd3c(param_1,1);
      }
      else if ((param_2 - 1U & 0xff) < 2) {
        pcVar7 = "[BTCoex], SCAN START notify (2G)\n";
        puVar9 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar7;
          uVar4 = *(undefined4 *)(pcVar7 + 4);
          uVar5 = *(undefined4 *)(pcVar7 + 8);
          uVar6 = *(undefined4 *)(pcVar7 + 0xc);
          pcVar7 = pcVar7 + 0x10;
          *(undefined4 *)puVar9 = uVar3;
          *(undefined4 *)(puVar9 + 4) = uVar4;
          *(undefined4 *)(puVar9 + 8) = uVar5;
          *(undefined4 *)(puVar9 + 0xc) = uVar6;
          puVar9 = puVar9 + 0x10;
        } while (pcVar7 != "\n");
        puVar9[0] = '\n';
        puVar9[1] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        if (local_19[0] == '\0') {
          *(undefined1 *)(param_1 + 0x4e5) = 1;
        }
        FUN_0010ca70(param_1,4,1,3);
        FUN_0010dd3c(param_1,0);
      }
    }
  }
  return;
}
