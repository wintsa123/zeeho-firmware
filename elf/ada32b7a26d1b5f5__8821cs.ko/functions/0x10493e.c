// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、printk、FUN_001042f4、RunCoexistMechanism、memcpy，使用字符串 "[BTCoex], scan = %d, link = %d, roam = %d 4wa…"，并访问全局量 LAB_00106628，按多分支选择处理路径。
// 名称：FUN_0010493e
// 地址：0x10493e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010493e(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  byte bVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  uint uVar13;
  char *pcVar14;
  char local_26;
  char local_25;
  char local_24 [12];

  local_24[0xb] = '\0';
  local_24[10] = '\0';
  local_24[9] = 0;
  local_24[8] = 0;
  local_24[7] = 0;
  local_24[6] = 0;
  (**(code **)(param_1 + 0x3c0))(param_1,7,local_24 + 9);
  (**(code **)(param_1 + 0x3c0))(param_1,8,local_24 + 8);
  (**(code **)(param_1 + 0x3c0))(param_1,9,local_24 + 7);
  (**(code **)(param_1 + 0x3c0))(param_1,10,local_24 + 6);
  (**(code **)(param_1 + 0x3c0))(param_1,3,local_24 + 0xb);
  (**(code **)(param_1 + 0x3c0))(param_1,0x13,local_24 + 10);
  if ((((((byte)local_24[9] == 0) && (local_24[8] == 0)) && (local_24[7] == 0)) &&
      (local_24[6] == 0)) && ((0xc < param_2 || ((0x1029U >> (param_2 & 0xff) & 1) == 0)))) {
    *(undefined1 *)(param_1 + 0x566) = 0;
  }
  else {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], scan = %d, link = %d, roam = %d 4way = %d!!!\n",
             (uint)(byte)local_24[9],(uint)(byte)local_24[8],(uint)(byte)local_24[7],
             (uint)(byte)local_24[6]);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x566) = 1;
  }
  FUN_001042f4(param_1,param_2);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], RunCoexistMechanism()===> reason = %d\n",param_2);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  *(char *)(param_1 + 0x581) = (char)param_2;
  if (*(char *)(param_1 + 0x30a) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], RunCoexistMechanism(), return for Manual CTRL <===\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "al CTRL <===\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = 'a';
    pcVar10[1] = 'l';
    pcVar10[2] = ' ';
    pcVar10[3] = 'C';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x309) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], RunCoexistMechanism(), return for Stop Coex DM <===\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != " Coex DM <===\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = ' ';
    pcVar10[1] = 'C';
    pcVar10[2] = 'o';
    pcVar10[3] = 'e';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    cVar1 = pcVar11[0x1e];
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    pcVar8[0x1e] = cVar1;
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x452) != '\0') {
    memcpy(gl_btc_trace_buf,"[BTCoex], RunCoexistMechanism(), return for wifi is under IPS !!!\n",
           0x43);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if ((*(char *)(param_1 + 0x451) != '\0') && (local_24[10] != '\0')) {
    memcpy(gl_btc_trace_buf,
           "[BTCoex], RunCoexistMechanism(), return for wifi is under LPS-32K !!!\n",0x47);
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if (*(char *)(param_1 + 0x4fc) == '\0') {
    pcVar10 = "[BTCoex], return for run_time_state = FALSE !!!\n";
    puVar12 = gl_btc_trace_buf;
    do {
      uVar3 = *(undefined4 *)pcVar10;
      uVar4 = *(undefined4 *)(pcVar10 + 4);
      uVar6 = *(undefined4 *)(pcVar10 + 8);
      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
      pcVar10 = pcVar10 + 0x10;
      *(undefined4 *)puVar12 = uVar3;
      *(undefined4 *)(puVar12 + 4) = uVar4;
      *(undefined4 *)(puVar12 + 8) = uVar6;
      *(undefined4 *)(puVar12 + 0xc) = uVar7;
      puVar12 = puVar12 + 0x10;
    } while (pcVar10 != "");
    *puVar12 = '\0';
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  if ((*(char *)(param_1 + 0x4fd) != '\0') && (*(char *)(param_1 + 0x528) == '\0')) {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], return for freeze_coexrun_by_btinfo\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "run_by_btinfo\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    uVar4 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar10[0] = 'r';
    pcVar10[1] = 'u';
    pcVar10[2] = 'n';
    pcVar10[3] = '_';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    cVar1 = pcVar11[0x1e];
    *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    pcVar8[0x1e] = cVar1;
    if ((GLBtcDbgType & 0x10) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    return;
  }
  *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x56c) + 1;
  if ((*(char *)(param_1 + 0x44e) != '\0') && (local_24[0xb] != '\0')) {
    pcVar10 = "[BTCoex], RunCoexistMechanism(), microsoft MR!!\n";
    puVar12 = gl_btc_trace_buf;
    do {
      uVar3 = *(undefined4 *)pcVar10;
      uVar4 = *(undefined4 *)(pcVar10 + 4);
      uVar6 = *(undefined4 *)(pcVar10 + 8);
      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
      pcVar10 = pcVar10 + 0x10;
      *(undefined4 *)puVar12 = uVar3;
      *(undefined4 *)(puVar12 + 4) = uVar4;
      *(undefined4 *)(puVar12 + 8) = uVar6;
      *(undefined4 *)(puVar12 + 0xc) = uVar7;
      puVar12 = puVar12 + 0x10;
    } while (pcVar10 != "");
    *puVar12 = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x567) = 5;
    if (*(char *)(param_1 + 0x5a4) == '\0') {
      FUN_00103a12(param_1,4,0,3);
      FUN_001024b4(param_1,0,8);
      FUN_00103184(param_1,0,1,0x20);
      return;
    }
    FUN_00103a12(param_1,4,0);
    FUN_001024b4(param_1,0);
    FUN_00103184(param_1,0,0,8);
    return;
  }
  if (*(char *)(param_1 + 0x5a4) != '\0') {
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
    gl_btc_trace_buf[10] = 'W';
    gl_btc_trace_buf[0xb] = 'i';
    gl_btc_trace_buf[0xc] = 'F';
    gl_btc_trace_buf[0xd] = 'i';
    gl_btc_trace_buf[0xe] = ' ';
    gl_btc_trace_buf[0xf] = 'i';
    gl_btc_trace_buf[0x10] = 's';
    gl_btc_trace_buf[0x11] = ' ';
    gl_btc_trace_buf[0x12] = 'u';
    gl_btc_trace_buf[0x13] = 'n';
    gl_btc_trace_buf[0x14] = 'd';
    gl_btc_trace_buf[0x15] = 'e';
    gl_btc_trace_buf[0x16] = 'r';
    gl_btc_trace_buf[0x17] = ' ';
    gl_btc_trace_buf[0x18] = '5';
    gl_btc_trace_buf[0x19] = 'G';
    gl_btc_trace_buf[0x1a] = '!';
    gl_btc_trace_buf[0x1b] = '!';
    gl_btc_trace_buf._28_3_ = 0xa21;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x567) = 3;
    FUN_00103a12(param_1,4,0);
    FUN_001024b4(param_1,0);
    FUN_00103184(param_1,0,0,8);
    return;
  }
  if (*(char *)(param_1 + 0x5a5) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], WiFi is under mcc dual-band!!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "-band!!!\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar10[0] = '-';
    pcVar10[1] = 'b';
    pcVar10[2] = 'a';
    pcVar10[3] = 'n';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0x567) = 2;
    FUN_00103a12(param_1,4,0,8);
    FUN_00102868(param_1,0x400,1);
    if ((*(char *)(param_1 + 0x528) != '\0') || (*(char *)(param_1 + 0x53a) != '\0')) {
      pcVar10 = gl_btc_trace_buf;
      pcVar14 = "[BTCoex], wifi_multiport25g(), BT Relink!!\n";
      do {
        pcVar11 = pcVar14;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar14 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "T Relink!!\n");
      uVar3 = *(undefined4 *)(pcVar11 + 0x14);
      uVar4 = *(undefined4 *)(pcVar11 + 0x18);
      pcVar10[0] = 'T';
      pcVar10[1] = ' ';
      pcVar10[2] = 'R';
      pcVar10[3] = 'e';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      *(undefined4 *)(pcVar8 + 0x18) = uVar4;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_001024b4(param_1,0,0xf);
      FUN_00103184(param_1,0,0,8);
      return;
    }
    if (*(char *)(param_1 + 0x49d) != '\0') {
      pcVar10 = gl_btc_trace_buf;
      pcVar14 = "[BTCoex], wifi_multiport25g(), BT Inq-Page!!\n";
      do {
        pcVar11 = pcVar14;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar14 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "T Inq-Page!!\n");
      uVar3 = *(undefined4 *)(pcVar11 + 0x14);
      uVar4 = *(undefined4 *)(pcVar11 + 0x18);
      pcVar10[0] = 'T';
      pcVar10[1] = ' ';
      pcVar10[2] = 'I';
      pcVar10[3] = 'n';
      *(undefined4 *)(pcVar8 + 0x14) = uVar3;
      *(undefined4 *)(pcVar8 + 0x18) = uVar4;
      *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_001024b4(param_1,0,0xf);
      FUN_00103184(param_1,0,0,8);
      return;
    }
    pcVar10 = "[BTCoex], wifi_multiport25g(), BT idle or busy!!\n";
    puVar12 = gl_btc_trace_buf;
    do {
      uVar3 = *(undefined4 *)pcVar10;
      uVar4 = *(undefined4 *)(pcVar10 + 4);
      uVar6 = *(undefined4 *)(pcVar10 + 8);
      uVar7 = *(undefined4 *)(pcVar10 + 0xc);
      pcVar10 = pcVar10 + 0x10;
      *(undefined4 *)puVar12 = uVar3;
      *(undefined4 *)(puVar12 + 4) = uVar4;
      *(undefined4 *)(puVar12 + 8) = uVar6;
      *(undefined4 *)(puVar12 + 0xc) = uVar7;
      puVar12 = puVar12 + 0x10;
    } while (pcVar10 != "\n");
    puVar12[0] = '\n';
    puVar12[1] = '\0';
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    if (*(char *)(param_1 + 0x562) == '\0') {
      FUN_001024b4(param_1,0,0xf);
    }
    else if ((*(byte *)(param_1 + 0x54e) < 4) || (*(byte *)(param_1 + 0x550) < 4)) {
      FUN_001024b4(param_1,0,0x17);
    }
    else if (*(short *)(param_1 + 0x500) == 0) {
      FUN_001024b4(param_1,0,0xf);
    }
    else {
      FUN_001024b4(param_1,0,0x18);
    }
    FUN_00103184(param_1,0,0,8);
    return;
  }
  if (*(byte *)(param_1 + 0x59c) < 2) {
    if (((*(int *)(param_1 + 100) != 1) || (*(char *)(param_1 + 0x6c) != '\0')) ||
       (*(char *)(param_1 + 0x6a) == '\0')) {
      pcVar10 = gl_btc_trace_buf;
      pcVar14 = "[BTCoex], WiFi is single-port 2G!!!\n";
      do {
        pcVar11 = pcVar14;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar14 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "!!!\n");
      pcVar10[0] = '!';
      pcVar10[1] = '!';
      pcVar10[2] = '!';
      pcVar10[3] = '\n';
      pcVar8[0x14] = pcVar11[0x14];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      *(undefined1 *)(param_1 + 0x567) = 0;
      FUN_00103a12(param_1,4,0,3);
      if (((*(char *)(param_1 + 0x557) == 'L') && (*(char *)(param_1 + 0x540) != '\0')) ||
         ((*(char *)(param_1 + 0x501) != '\0' && (*(char *)(param_1 + 0x5a) != '\0')))) {
        FUN_00102868(param_1,0x400,0);
      }
      else {
        FUN_00102868(param_1,0x400,1);
      }
      if (*(char *)(param_1 + 0x448) != '\0') {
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
        gl_btc_trace_buf[10] = 'B';
        gl_btc_trace_buf[0xb] = 'T';
        gl_btc_trace_buf[0xc] = ' ';
        gl_btc_trace_buf[0xd] = 'i';
        gl_btc_trace_buf[0xe] = 's';
        gl_btc_trace_buf[0xf] = ' ';
        gl_btc_trace_buf[0x10] = 'd';
        gl_btc_trace_buf[0x11] = 'i';
        gl_btc_trace_buf[0x12] = 's';
        gl_btc_trace_buf[0x13] = 'a';
        gl_btc_trace_buf[0x14] = 'b';
        gl_btc_trace_buf[0x15] = 'l';
        gl_btc_trace_buf[0x16] = 'e';
        gl_btc_trace_buf[0x17] = 'd';
        gl_btc_trace_buf[0x18] = ' ';
        gl_btc_trace_buf[0x19] = '!';
        gl_btc_trace_buf[0x1a] = '!';
        gl_btc_trace_buf[0x1b] = '!';
        gl_btc_trace_buf[0x1c] = '\n';
        gl_btc_trace_buf[0x1d] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_001024b4(param_1,1,10);
        FUN_00103184(param_1,1,0,8);
        return;
      }
      if (((*(char *)(param_1 + 0x451) != '\0') && (*(char *)(param_1 + 0x4d8) == '\0')) &&
         (*(char *)(param_1 + 0x4df) == '\0')) {
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], RunCoexistMechanism(), wifi is under LPS !!!\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "PS !!!\n");
        uVar3 = *(undefined4 *)(pcVar11 + 0x14);
        pcVar10[0] = 'P';
        pcVar10[1] = 'S';
        pcVar10[2] = ' ';
        pcVar10[3] = '!';
        *(undefined4 *)(pcVar8 + 0x14) = uVar3;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_001037bc(param_1);
        return;
      }
      if (*(char *)(param_1 + 0x49c) != '\0') {
        pcVar14 = "[BTCoex], BT is under WHCK TEST!!!\n";
        pcVar10 = gl_btc_trace_buf;
        do {
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)pcVar14;
          uVar4 = *(undefined4 *)(pcVar14 + 4);
          uVar6 = *(undefined4 *)(pcVar14 + 8);
          uVar7 = *(undefined4 *)(pcVar14 + 0xc);
          pcVar14 = pcVar14 + 0x10;
          *(undefined4 *)pcVar8 = uVar3;
          *(undefined4 *)(pcVar8 + 4) = uVar4;
          *(undefined4 *)(pcVar8 + 8) = uVar6;
          *(undefined4 *)(pcVar8 + 0xc) = uVar7;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar14 != "!!\n");
        builtin_strncpy(pcVar8 + 0x10,"!!\n",4);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_00103a12(param_1,4,0,3);
        FUN_001024b4(param_1,0);
        FUN_00103184(param_1,0,0,8);
        return;
      }
      if ((*(char *)(param_1 + 0x528) != '\0') || (*(char *)(param_1 + 0x53a) != '\0')) {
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
        gl_btc_trace_buf[10] = 'B';
        gl_btc_trace_buf[0xb] = 'T';
        gl_btc_trace_buf[0xc] = ' ';
        gl_btc_trace_buf[0xd] = 'i';
        gl_btc_trace_buf[0xe] = 's';
        gl_btc_trace_buf[0xf] = ' ';
        gl_btc_trace_buf[0x10] = 'r';
        gl_btc_trace_buf[0x11] = 'e';
        gl_btc_trace_buf[0x12] = '-';
        gl_btc_trace_buf[0x13] = 'l';
        gl_btc_trace_buf[0x14] = 'i';
        gl_btc_trace_buf[0x15] = 'n';
        gl_btc_trace_buf[0x16] = 'k';
        gl_btc_trace_buf[0x17] = ' ';
        gl_btc_trace_buf[0x18] = '!';
        gl_btc_trace_buf[0x19] = '!';
        gl_btc_trace_buf[0x1a] = '!';
        gl_btc_trace_buf[0x1b] = '\n';
        gl_btc_trace_buf._28_4_ = gl_btc_trace_buf._28_4_ & 0xffffff00;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        if (*(char *)(param_1 + 0x562) == '\0') {
          FUN_001024b4(param_1,0);
          FUN_00103184(param_1,0,0,8);
          return;
        }
        FUN_001024b4(param_1,0,4);
        if (*(char *)(param_1 + 0x5d) == '\0') {
          FUN_00103184(param_1,0,1,0x14);
          return;
        }
        FUN_00103184(param_1,0,1,0x114);
        return;
      }
      if (*(char *)(param_1 + 0x49d) != '\0') {
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], BT is under inquiry/page scan !!\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "ge scan !!\n");
        uVar3 = *(undefined4 *)(pcVar11 + 0x14);
        uVar4 = *(undefined4 *)(pcVar11 + 0x18);
        pcVar10[0] = 'g';
        pcVar10[1] = 'e';
        pcVar10[2] = ' ';
        pcVar10[3] = 's';
        *(undefined4 *)(pcVar8 + 0x14) = uVar3;
        *(undefined4 *)(pcVar8 + 0x18) = uVar4;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        local_25 = '\0';
        local_24[0] = '\0';
        (**(code **)(param_1 + 0x3c0))(param_1,3,&local_25);
        (**(code **)(param_1 + 0x3c0))(param_1,6,local_24);
        if ((*(char *)(param_1 + 0x566) == '\0') && (*(short *)(param_1 + 0x4a4) == 0)) {
          if (local_24[0] != '\0') {
            pcVar14 = "[BTCoex], bt inq/page +  wifi busy\n";
            pcVar10 = gl_btc_trace_buf;
            do {
              pcVar8 = pcVar10;
              uVar3 = *(undefined4 *)pcVar14;
              uVar4 = *(undefined4 *)(pcVar14 + 4);
              uVar6 = *(undefined4 *)(pcVar14 + 8);
              uVar7 = *(undefined4 *)(pcVar14 + 0xc);
              pcVar14 = pcVar14 + 0x10;
              *(undefined4 *)pcVar8 = uVar3;
              *(undefined4 *)(pcVar8 + 4) = uVar4;
              *(undefined4 *)(pcVar8 + 8) = uVar6;
              *(undefined4 *)(pcVar8 + 0xc) = uVar7;
              pcVar10 = pcVar8 + 0x10;
            } while (pcVar14 != "sy\n");
            builtin_strncpy(pcVar8 + 0x10,"sy\n",4);
            if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            }
            FUN_001024b4(param_1,0,2);
            FUN_00103184(param_1,0,1,0x14);
            return;
          }
          if (local_25 == '\0') {
            pcVar10 = "[BTCoex], bt inq/page +  wifi not-connected\n";
            pcVar14 = gl_btc_trace_buf;
            do {
              pcVar11 = pcVar14;
              pcVar8 = pcVar10;
              uVar3 = *(undefined4 *)(pcVar8 + 4);
              uVar4 = *(undefined4 *)(pcVar8 + 8);
              uVar6 = *(undefined4 *)(pcVar8 + 0xc);
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
              *(undefined4 *)(pcVar11 + 4) = uVar3;
              *(undefined4 *)(pcVar11 + 8) = uVar4;
              *(undefined4 *)(pcVar11 + 0xc) = uVar6;
              pcVar14 = pcVar11 + 0x10;
              pcVar10 = pcVar8 + 0x10;
            } while (pcVar8 + 0x10 != "t-connected\n");
            uVar3 = *(undefined4 *)(pcVar8 + 0x14);
            uVar4 = *(undefined4 *)(pcVar8 + 0x18);
            pcVar14[0] = 't';
            pcVar14[1] = '-';
            pcVar14[2] = 'c';
            pcVar14[3] = 'o';
            *(undefined4 *)(pcVar11 + 0x14) = uVar3;
            *(undefined4 *)(pcVar11 + 0x18) = uVar4;
            pcVar11[0x1c] = pcVar8[0x1c];
            if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
            }
            FUN_001024b4(param_1,0);
            FUN_00103184(param_1,0,0,8);
            return;
          }
          pcVar10 = "[BTCoex], bt inq/page +  wifi connected\n";
          pcVar14 = gl_btc_trace_buf;
          do {
            pcVar11 = pcVar14;
            pcVar8 = pcVar10;
            uVar3 = *(undefined4 *)(pcVar8 + 4);
            uVar4 = *(undefined4 *)(pcVar8 + 8);
            uVar6 = *(undefined4 *)(pcVar8 + 0xc);
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            *(undefined4 *)(pcVar11 + 4) = uVar3;
            *(undefined4 *)(pcVar11 + 8) = uVar4;
            *(undefined4 *)(pcVar11 + 0xc) = uVar6;
            pcVar14 = pcVar11 + 0x10;
            pcVar10 = pcVar8 + 0x10;
          } while (pcVar8 + 0x10 != "nnected\n");
          uVar3 = *(undefined4 *)(pcVar8 + 0x14);
          pcVar14[0] = 'n';
          pcVar14[1] = 'n';
          pcVar14[2] = 'e';
          pcVar14[3] = 'c';
          *(undefined4 *)(pcVar11 + 0x14) = uVar3;
          pcVar11[0x18] = pcVar8[0x18];
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          FUN_001024b4(param_1,0,1);
          FUN_00103184(param_1,0,1,0x13);
          return;
        }
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], bt inq/page +  wifi hi-pri task\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "-pri task\n");
        uVar3 = *(undefined4 *)(pcVar11 + 0x14);
        pcVar10[0] = '-';
        pcVar10[1] = 'p';
        pcVar10[2] = 'r';
        pcVar10[3] = 'i';
        *(undefined4 *)(pcVar8 + 0x14) = uVar3;
        cVar1 = pcVar11[0x1a];
        *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
        pcVar8[0x1a] = cVar1;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_001024b4(param_1,0,2);
        if (*(char *)(param_1 + 0x56) != '\0') {
          FUN_00103184(param_1,0,1,0x17);
          return;
        }
        if (*(char *)(param_1 + 0x4a4) != '\0') {
          FUN_00103184(param_1,0,1,0x24);
          return;
        }
        if (*(char *)(param_1 + 0x4e0) == '\0') {
          FUN_00103184(param_1,0,1,0x15);
          return;
        }
        FUN_00103184(param_1,0,1,6);
        return;
      }
      if ((*(byte *)(param_1 + 0x42e) < 2) && (*(char *)(param_1 + 0x5a7) != '\0')) {
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "############# [BTCoex],  BT Is idle\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "dle\n");
        pcVar10[0] = 'd';
        pcVar10[1] = 'l';
        pcVar10[2] = 'e';
        pcVar10[3] = '\n';
        pcVar8[0x14] = pcVar11[0x14];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_001037d6(param_1);
        return;
      }
      if (*(char *)(param_1 + 0x566) != '\0') {
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], wifi is under linkscan process!!\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != " process!!\n");
        uVar3 = *(undefined4 *)(pcVar11 + 0x14);
        uVar4 = *(undefined4 *)(pcVar11 + 0x18);
        pcVar10[0] = ' ';
        pcVar10[1] = 'p';
        pcVar10[2] = 'r';
        pcVar10[3] = 'o';
        *(undefined4 *)(pcVar8 + 0x14) = uVar3;
        *(undefined4 *)(pcVar8 + 0x18) = uVar4;
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_00103834(param_1);
        return;
      }
      if (local_24[0xb] == '\0') {
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], wifi is under not-connected!!\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "ected!!\n");
        uVar3 = *(undefined4 *)(pcVar11 + 0x14);
        pcVar10[0] = 'e';
        pcVar10[1] = 'c';
        pcVar10[2] = 't';
        pcVar10[3] = 'e';
        *(undefined4 *)(pcVar8 + 0x14) = uVar3;
        pcVar8[0x18] = pcVar11[0x18];
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        FUN_001024b4(param_1,0);
        FUN_00103184(param_1,1,0,8);
        return;
      }
      pcVar10 = gl_btc_trace_buf;
      pcVar14 = "[BTCoex], wifi is under connected!!\n";
      do {
        pcVar11 = pcVar14;
        pcVar8 = pcVar10;
        uVar3 = *(undefined4 *)(pcVar11 + 4);
        uVar4 = *(undefined4 *)(pcVar11 + 8);
        uVar6 = *(undefined4 *)(pcVar11 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        *(undefined4 *)(pcVar8 + 4) = uVar3;
        *(undefined4 *)(pcVar8 + 8) = uVar4;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        pcVar10 = pcVar8 + 0x10;
        pcVar14 = pcVar11 + 0x10;
      } while (pcVar11 + 0x10 != "d!!\n");
      pcVar10[0] = 'd';
      pcVar10[1] = '!';
      pcVar10[2] = '!';
      pcVar10[3] = '\n';
      pcVar8[0x14] = pcVar11[0x14];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      bVar9 = *(byte *)(param_1 + 0x58);
      if (*(char *)(param_1 + 0x5c) != '\0') {
        bVar9 = bVar9 | 2;
      }
      if (*(char *)(param_1 + 0x5a) != '\0') {
        bVar9 = bVar9 | 4;
      }
      if (*(char *)(param_1 + 0x5e) != '\0') {
        bVar9 = bVar9 | 8;
      }
      switch(bVar9) {
      case 0:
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
        gl_btc_trace_buf[10] = 'N';
        gl_btc_trace_buf[0xb] = 'o';
        gl_btc_trace_buf[0xc] = ' ';
        gl_btc_trace_buf[0xd] = 'B';
        gl_btc_trace_buf[0xe] = 'T';
        gl_btc_trace_buf[0xf] = ' ';
        gl_btc_trace_buf[0x10] = 'l';
        gl_btc_trace_buf[0x11] = 'i';
        gl_btc_trace_buf[0x12] = 'n';
        gl_btc_trace_buf[0x13] = 'k';
        gl_btc_trace_buf[0x14] = ' ';
        gl_btc_trace_buf[0x15] = 'e';
        gl_btc_trace_buf[0x16] = 'x';
        gl_btc_trace_buf[0x17] = 'i';
        gl_btc_trace_buf[0x18] = 's';
        gl_btc_trace_buf[0x19] = 't';
        gl_btc_trace_buf[0x1a] = 's';
        gl_btc_trace_buf[0x1b] = '!';
        gl_btc_trace_buf[0x1c] = '!';
        gl_btc_trace_buf[0x1d] = '!';
        gl_btc_trace_buf[0x1e] = '\n';
        gl_btc_trace_buf[0x1f] = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        break;
      case 1:
        pcVar10 = "[BTCoex], BT Profile = SCO only\n";
        puVar12 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar10;
          uVar4 = *(undefined4 *)(pcVar10 + 4);
          uVar6 = *(undefined4 *)(pcVar10 + 8);
          uVar7 = *(undefined4 *)(pcVar10 + 0xc);
          pcVar10 = pcVar10 + 0x10;
          *(undefined4 *)puVar12 = uVar3;
          *(undefined4 *)(puVar12 + 4) = uVar4;
          *(undefined4 *)(puVar12 + 8) = uVar6;
          *(undefined4 *)(puVar12 + 0xc) = uVar7;
          puVar12 = puVar12 + 0x10;
        } while (pcVar10 != "");
        *puVar12 = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        break;
      case 2:
        pcVar10 = "[BTCoex], BT Profile = HID only\n";
        puVar12 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar10;
          uVar4 = *(undefined4 *)(pcVar10 + 4);
          uVar6 = *(undefined4 *)(pcVar10 + 8);
          uVar7 = *(undefined4 *)(pcVar10 + 0xc);
          pcVar10 = pcVar10 + 0x10;
          *(undefined4 *)puVar12 = uVar3;
          *(undefined4 *)(puVar12 + 4) = uVar4;
          *(undefined4 *)(puVar12 + 8) = uVar6;
          *(undefined4 *)(puVar12 + 0xc) = uVar7;
          puVar12 = puVar12 + 0x10;
        } while (pcVar10 != "");
        *puVar12 = '\0';
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        break;
      case 3:
        pcVar10 = "[BTCoex], BT Profile = SCO + HID ==> HID\n";
        pcVar14 = gl_btc_trace_buf;
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar6 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar11 + 4) = uVar3;
          *(undefined4 *)(pcVar11 + 8) = uVar4;
          *(undefined4 *)(pcVar11 + 0xc) = uVar6;
          pcVar14 = pcVar11 + 0x10;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != " ==> HID\n");
        uVar3 = *(undefined4 *)(pcVar8 + 0x14);
        pcVar14[0] = ' ';
        pcVar14[1] = '=';
        pcVar14[2] = '=';
        pcVar14[3] = '>';
        *(undefined4 *)(pcVar11 + 0x14) = uVar3;
        *(undefined2 *)(pcVar11 + 0x18) = *(undefined2 *)(pcVar8 + 0x18);
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 2;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 2;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 2;
        }
        break;
      case 4:
        pcVar10 = "[BTCoex], BT Profile = A2DP only\n";
        puVar12 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar10;
          uVar4 = *(undefined4 *)(pcVar10 + 4);
          uVar6 = *(undefined4 *)(pcVar10 + 8);
          uVar7 = *(undefined4 *)(pcVar10 + 0xc);
          pcVar10 = pcVar10 + 0x10;
          *(undefined4 *)puVar12 = uVar3;
          *(undefined4 *)(puVar12 + 4) = uVar4;
          *(undefined4 *)(puVar12 + 8) = uVar6;
          *(undefined4 *)(puVar12 + 0xc) = uVar7;
          puVar12 = puVar12 + 0x10;
        } while (pcVar10 != "\n");
        puVar12[0] = '\n';
        puVar12[1] = '\0';
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 3;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 3;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 3;
        }
        break;
      case 5:
        pcVar10 = "[BTCoex], BT Profile = SCO + A2DP ==> HID + A2DP\n";
        puVar12 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar10;
          uVar4 = *(undefined4 *)(pcVar10 + 4);
          uVar6 = *(undefined4 *)(pcVar10 + 8);
          uVar7 = *(undefined4 *)(pcVar10 + 0xc);
          pcVar10 = pcVar10 + 0x10;
          *(undefined4 *)puVar12 = uVar3;
          *(undefined4 *)(puVar12 + 4) = uVar4;
          *(undefined4 *)(puVar12 + 8) = uVar6;
          *(undefined4 *)(puVar12 + 0xc) = uVar7;
          puVar12 = puVar12 + 0x10;
        } while (pcVar10 != "\n");
        puVar12[0] = '\n';
        puVar12[1] = '\0';
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 10;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 10;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 10;
        }
        break;
      case 6:
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], BT Profile = HID + A2DP\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "P\n");
        cVar1 = pcVar11[0x12];
        pcVar10[0] = 'P';
        pcVar10[1] = '\n';
        pcVar8[0x12] = cVar1;
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 10;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 10;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 10;
        }
        break;
      case 7:
        pcVar10 = "[BTCoex], BT Profile = SCO + HID + A2DP ==> HID + A2DP\n";
        pcVar14 = gl_btc_trace_buf;
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar6 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar11 + 4) = uVar3;
          *(undefined4 *)(pcVar11 + 8) = uVar4;
          *(undefined4 *)(pcVar11 + 0xc) = uVar6;
          pcVar14 = pcVar11 + 0x10;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "+ A2DP\n");
        uVar3 = *(undefined4 *)(pcVar8 + 0x14);
        pcVar14[0] = '+';
        pcVar14[1] = ' ';
        pcVar14[2] = 'A';
        pcVar14[3] = '2';
        *(undefined4 *)(pcVar11 + 0x14) = uVar3;
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 10;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 10;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 10;
        }
        break;
      case 8:
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], BT Profile = PAN(EDR) only\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "only\n");
        pcVar10[0] = 'o';
        pcVar10[1] = 'n';
        pcVar10[2] = 'l';
        pcVar10[3] = 'y';
        *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 5;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 5;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 5;
        }
        break;
      case 9:
        pcVar10 = "[BTCoex], BT Profile = SCO + PAN(EDR) ==> HID + PAN(EDR)\n";
        pcVar14 = gl_btc_trace_buf;
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar6 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar11 + 4) = uVar3;
          *(undefined4 *)(pcVar11 + 8) = uVar4;
          *(undefined4 *)(pcVar11 + 0xc) = uVar6;
          pcVar14 = pcVar11 + 0x10;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "PAN(EDR)\n");
        uVar3 = *(undefined4 *)(pcVar8 + 0x14);
        pcVar14[0] = 'P';
        pcVar14[1] = 'A';
        pcVar14[2] = 'N';
        pcVar14[3] = '(';
        *(undefined4 *)(pcVar11 + 0x14) = uVar3;
        *(undefined2 *)(pcVar11 + 0x18) = *(undefined2 *)(pcVar8 + 0x18);
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 8;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 8;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 8;
        }
        break;
      case 10:
        pcVar10 = gl_btc_trace_buf;
        pcVar14 = "[BTCoex], BT Profile = HID + PAN(EDR)\n";
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar11 + 4);
          uVar4 = *(undefined4 *)(pcVar11 + 8);
          uVar6 = *(undefined4 *)(pcVar11 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
          *(undefined4 *)(pcVar8 + 4) = uVar3;
          *(undefined4 *)(pcVar8 + 8) = uVar4;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          pcVar10 = pcVar8 + 0x10;
          pcVar14 = pcVar11 + 0x10;
        } while (pcVar11 + 0x10 != "(EDR)\n");
        pcVar10[0] = '(';
        pcVar10[1] = 'E';
        pcVar10[2] = 'D';
        pcVar10[3] = 'R';
        cVar1 = pcVar11[0x16];
        *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
        pcVar8[0x16] = cVar1;
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 8;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 8;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 8;
        }
        break;
      case 0xb:
        pcVar10 = "[BTCoex], BT Profile = SCO + HID + PAN(EDR) ==> HID + PAN(EDR)\n";
        puVar12 = gl_btc_trace_buf;
        do {
          uVar3 = *(undefined4 *)pcVar10;
          uVar4 = *(undefined4 *)(pcVar10 + 4);
          uVar6 = *(undefined4 *)(pcVar10 + 8);
          uVar7 = *(undefined4 *)(pcVar10 + 0xc);
          pcVar10 = pcVar10 + 0x10;
          *(undefined4 *)puVar12 = uVar3;
          *(undefined4 *)((int)puVar12 + 4) = uVar4;
          *(undefined4 *)((int)puVar12 + 8) = uVar6;
          *(undefined4 *)((int)puVar12 + 0xc) = uVar7;
          puVar12 = (undefined1 *)((int)puVar12 + 0x10);
        } while (pcVar10 != "[BTCoex], BT Profile = A2DP + PAN(EDR)\n");
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 8;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 8;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 8;
        }
        break;
      case 0xc:
        pcVar10 = "[BTCoex], BT Profile = A2DP + PAN(EDR)\n";
        pcVar14 = gl_btc_trace_buf;
        do {
          pcVar11 = pcVar14;
          pcVar8 = pcVar10;
          uVar3 = *(undefined4 *)(pcVar8 + 4);
          uVar4 = *(undefined4 *)(pcVar8 + 8);
          uVar6 = *(undefined4 *)(pcVar8 + 0xc);
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
          *(undefined4 *)(pcVar11 + 4) = uVar3;
          *(undefined4 *)(pcVar11 + 8) = uVar4;
          *(undefined4 *)(pcVar11 + 0xc) = uVar6;
          pcVar14 = pcVar11 + 0x10;
          pcVar10 = pcVar8 + 0x10;
        } while (pcVar8 + 0x10 != "N(EDR)\n");
        uVar3 = *(undefined4 *)(pcVar8 + 0x14);
        pcVar14[0] = 'N';
        pcVar14[1] = '(';
        pcVar14[2] = 'E';
        pcVar14[3] = 'D';
        *(undefined4 *)(pcVar11 + 0x14) = uVar3;
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 7;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 7;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 7;
        }
        break;
      case 0xd:
        memcpy(gl_btc_trace_buf,"[BTCoex], BT Profile = SCO + A2DP + PAN(EDR) ==> A2DP + PAN(EDR)\n"
               ,0x42);
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 7;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 7;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 7;
        }
        break;
      case 0xe:
        memcpy(gl_btc_trace_buf,"[BTCoex], BT Profile = HID + A2DP + PAN(EDR) ==> A2DP + PAN(EDR)\n"
               ,0x42);
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 7;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 7;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 7;
        }
        break;
      case 0xf:
        memcpy(gl_btc_trace_buf,
               "[BTCoex], BT Profile = SCO + HID + A2DP + PAN(EDR) ==> A2DP + PAN(EDR)\n",0x48);
        if ((GLBtcDbgType & 0x10) == 0) {
          bVar9 = 7;
        }
        else if (rtw_drv_log_level < 4) {
          bVar9 = 7;
        }
        else {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          bVar9 = 7;
        }
        break;
      default:
        bVar9 = 0;
      }
      *(byte *)(param_1 + 0x42d) = bVar9;
      if ((*(char *)(param_1 + 0x42e) - 3U & 0xfd) != 0) {
        if (*(char *)(param_1 + 0x42e) == '\x04') {
          FUN_001038a2(param_1);
          return;
        }
        FUN_001037d6(param_1);
        return;
      }
      if ((*(char *)(param_1 + 0x5d) != '\0') || (*(char *)(param_1 + 0x58) != '\0')) {
        FUN_001038a2(param_1);
        return;
      }
      local_26 = '\0';
      local_25 = '\0';
      (**(code **)(param_1 + 0x3c0))(param_1,6,&local_26);
      (**(code **)(param_1 + 0x3c0))(param_1,0x2b,param_1 + 0x4b0);
      (**(code **)(param_1 + 0x3c0))(param_1,0xc,&local_25);
      if (local_26 == '\0') {
        local_26 = *(char *)(param_1 + 0x562);
      }
      bVar2 = false;
      if (*(char *)(param_1 + 0x562) != '\0') {
        bVar2 = *(char *)(param_1 + 0x529) == '\0';
      }
      cVar1 = *(char *)(param_1 + 0x5a);
      if (cVar1 == '\0') {
        if (*(char *)(param_1 + 0x5b) != '\0') goto LAB_00106628;
        if (*(char *)(param_1 + 0x5c) == '\0') goto LAB_0010689e;
      }
      else {
        if (*(char *)(param_1 + 0x541) != '\0') {
          if (local_25 == '\0') {
            FUN_001024b4(param_1,0,1);
            FUN_00103184(param_1,0,1,4);
            return;
          }
          FUN_001024b4(param_1,0);
          FUN_00103184(param_1,0,0,8);
          return;
        }
        if (*(char *)(param_1 + 0x5b) != '\0') {
LAB_00106628:
          if ((local_26 == '\0') || ((*(byte *)(param_1 + 0x4ec) & 2) == 0)) {
            FUN_001024b4(param_1,0,1);
          }
          else {
            FUN_001024b4(param_1,0,3);
          }
          if ((*(char *)(param_1 + 0x563) == '\0') && (local_26 != '\0')) {
            FUN_00103184(param_1,0,1,0x107);
            return;
          }
          FUN_00103184(param_1,0,1,0x11a);
          return;
        }
        if (*(char *)(param_1 + 0x5e) != '\0') {
          if (*(char *)(param_1 + 0x5c) == '\0') {
            if (bVar2) {
              FUN_001024b4(param_1,0,3);
            }
            else {
              FUN_001024b4(param_1,0,4);
            }
          }
          else {
            FUN_001024b4(param_1,0,1);
          }
          if (local_26 == '\0') {
            FUN_00103184(param_1,0,1,0xe);
            return;
          }
          FUN_00103184(param_1,0,1,0xd);
          return;
        }
        if (*(char *)(param_1 + 0x5c) == '\0') {
LAB_0010689e:
          if (*(char *)(param_1 + 0x5f) == '\0') goto LAB_001067da;
          if (bVar2) {
            FUN_001024b4(param_1,0,3);
          }
          else {
            FUN_001024b4(param_1,0,4);
          }
          goto LAB_001068b4;
        }
        if ((*(char *)(param_1 + 0x556) != '\0') && (cVar1 != '\0')) {
          FUN_001024b4(param_1,0,0x10);
          if ((*(char *)(param_1 + 0x563) == '\0') && (local_26 != '\0')) {
            FUN_00103184(param_1,0,1,0x107);
            return;
          }
          FUN_00103184(param_1,0,1,0x11a);
          return;
        }
        if (cVar1 != '\0') {
          if (*(char *)(param_1 + 0x585) == '\x06') {
            uVar13 = 0;
          }
          else if (*(char *)(param_1 + 0x501) == '\0') {
            uVar13 = 0x100;
          }
          else {
            uVar13 = 0;
          }
          if ((*(char *)(param_1 + 0x563) != '\0') || (local_26 == '\0')) {
            FUN_001024b4(param_1,1,4);
            FUN_00103184(param_1,0,1,uVar13 | 0x1a);
            return;
          }
          if (*(char *)(param_1 + 0x500) != '\0') {
            FUN_001024b4(param_1,1,4);
            local_24[0] = '\a';
            local_24[1] = 1;
            local_24[2] = 0xaa;
            local_24[3] = 0x5a;
            local_24[4] = 0x5a;
            local_24[5] = 0x5a;
            (**(code **)(param_1 + 0x3b8))(param_1,0x69,6,local_24);
            FUN_00103184(param_1,0,1,uVar13 | 0x27);
            return;
          }
          if (*(char *)(param_1 + 0x501) == '\0') {
            FUN_001024b4(param_1,1,4);
            FUN_00103184(param_1,0,1,uVar13 | 7);
            return;
          }
          FUN_00103184(param_1,0,1,uVar13 | 8);
          return;
        }
      }
      if ((*(char *)(param_1 + 0x5f) == '\0') && (*(char *)(param_1 + 0x5e) == '\0')) {
LAB_001067da:
        FUN_001024b4(param_1,0,4);
        FUN_00103184(param_1,0,1,0x21);
        return;
      }
      FUN_001024b4(param_1,0,1);
LAB_001068b4:
      if (local_26 == '\0') {
        FUN_00103184(param_1,0,1,4);
        return;
      }
      FUN_00103184(param_1,0,1,3);
      return;
    }
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], WiFi is under scc-2g/mcc-2g/p2pGO-only!!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "!!!\n");
    pcVar10[0] = '!';
    pcVar10[1] = '!';
    pcVar10[2] = '!';
    pcVar10[3] = '\n';
    pcVar8[0x14] = pcVar11[0x14];
    if ((GLBtcDbgType & 0x10) != 0) goto LAB_0010525e;
    uVar5 = 4;
  }
  else {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], WiFi is under scc-2g/mcc-2g/p2pGO-only!!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "!!!\n");
    pcVar10[0] = '!';
    pcVar10[1] = '!';
    pcVar10[2] = '!';
    pcVar10[3] = '\n';
    pcVar8[0x14] = pcVar11[0x14];
    if ((GLBtcDbgType & 0x10) != 0) {
LAB_0010525e:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
    }
    if (*(int *)(param_1 + 100) == 1) {
      uVar5 = 4;
    }
    else {
      uVar5 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x567) = uVar5;
  FUN_00102868(param_1,0x400,1);
  (**(code **)(param_1 + 0x3c0))(param_1,0x17,local_24);
  if ((*(char *)(param_1 + 0x528) != '\0') || (*(char *)(param_1 + 0x53a) != '\0')) {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], wifi_multiport2g, BT Relink!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "elink!!\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar10[0] = 'e';
    pcVar10[1] = 'l';
    pcVar10[2] = 'i';
    pcVar10[3] = 'n';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    pcVar8[0x18] = pcVar11[0x18];
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    FUN_00103a12(param_1,4,0,3);
    FUN_001024b4(param_1,0);
    FUN_00103184(param_1,0,0,8);
    return;
  }
  if (*(char *)(param_1 + 0x49d) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], wifi_multiport2g, BT Inq-Page!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "nq-Page!!\n");
    uVar3 = *(undefined4 *)(pcVar11 + 0x14);
    pcVar10[0] = 'n';
    pcVar10[1] = 'q';
    pcVar10[2] = '-';
    pcVar10[3] = 'P';
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    cVar1 = pcVar11[0x1a];
    *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar11 + 0x18);
    pcVar8[0x1a] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    FUN_00103a12(param_1,4,0,3);
    FUN_001024b4(param_1,0,1);
    FUN_00103184(param_1,0,1,0x21);
    return;
  }
  if (*(char *)(param_1 + 0x450) == '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], wifi_multiport2g, BT idle!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "dle!!\n");
    pcVar10[0] = 'd';
    pcVar10[1] = 'l';
    pcVar10[2] = 'e';
    pcVar10[3] = '!';
    cVar1 = pcVar11[0x16];
    *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
    pcVar8[0x16] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    FUN_00103a12(param_1,4,0,3);
    if ((*(int *)(param_1 + 0x300) == 1) && (*(int *)(param_1 + 100) - 1U < 2)) {
      FUN_001024b4(param_1,0,10);
    }
    else {
      FUN_001024b4(param_1,0,0x13);
    }
    FUN_00103184(param_1,0,0,8);
    return;
  }
  if (*(char *)(param_1 + 0x566) != '\0') {
    pcVar10 = gl_btc_trace_buf;
    pcVar14 = "[BTCoex], wifi_multiport2g, WL scan!!\n";
    do {
      pcVar11 = pcVar14;
      pcVar8 = pcVar10;
      uVar3 = *(undefined4 *)(pcVar11 + 4);
      uVar4 = *(undefined4 *)(pcVar11 + 8);
      uVar6 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar8 + 4) = uVar3;
      *(undefined4 *)(pcVar8 + 8) = uVar4;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      pcVar10 = pcVar8 + 0x10;
      pcVar14 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "can!!\n");
    pcVar10[0] = 'c';
    pcVar10[1] = 'a';
    pcVar10[2] = 'n';
    pcVar10[3] = '!';
    cVar1 = pcVar11[0x16];
    *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar11 + 0x14);
    pcVar8[0x16] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    FUN_00103a12(param_1,4,0,3);
    FUN_00103834(param_1);
    return;
  }
  FUN_00103a12(param_1,4,0,3);
  uVar13 = *(uint *)(param_1 + 100);
  if (uVar13 == 0xb) {
LAB_00105580:
    if (*(char *)(param_1 + 0x450) == '\x01') {
      if ((*(char *)(param_1 + 0x44c) == '\0') && (*(char *)(param_1 + 0x44a) == '\0')) {
        if (*(char *)(param_1 + 1099) == '\0') {
          FUN_001024b4(param_1,0,0xb);
          FUN_00103184(param_1,0,1,0x32);
        }
        else {
          FUN_001024b4(param_1,0,0xb);
          FUN_00103184(param_1,0,1,0x33);
        }
      }
      else if (*(char *)(param_1 + 0x53f) == '\0') {
        FUN_001024b4(param_1,0);
        FUN_00103184(param_1,0,0);
      }
      else {
        FUN_001024b4(param_1,0,4);
        FUN_00103184(param_1,0,1,0x32);
      }
    }
    else {
      if ((*(char *)(param_1 + 0x44c) == '\0') && (*(char *)(param_1 + 0x44a) == '\0')) {
        if ((*(char *)(param_1 + 0x44d) != '\0') && (*(char *)(param_1 + 1099) != '\0')) {
          FUN_001024b4(param_1,0,0xb);
          FUN_00103184(param_1,0,1,0x33);
          return;
        }
      }
      else if (*(char *)(param_1 + 1099) != '\0') {
        FUN_001024b4(param_1,0,1);
        FUN_00103184(param_1,0,1,0x33);
        return;
      }
      FUN_001024b4(param_1,0,1);
      FUN_00103184(param_1,0,1,0x32);
    }
  }
  else {
    if (uVar13 < 0xc) {
      if (uVar13 - 1 < 2) {
        FUN_001024b4(param_1,0,0x13);
        FUN_00103184(param_1,0,0,8);
        return;
      }
    }
    else if (uVar13 == 0xd) goto LAB_00105580;
    FUN_001024b4(param_1,0,0x13);
    FUN_00103184(param_1,0,0,8);
  }
  return;
}
