// 功能：实现 ex_halbtc8821c1ant_periodical：处理相关业务逻辑；调用 printk、FUN_00102adc、snprintf、FUN_001042f4、FUN_0010493e，使用字符串 "[BTCoex], ************* Periodical **********…"，并访问全局量 DAT_001c932c，根据条件分支处理。
// 名称：ex_halbtc8821c1ant_periodical
// 地址：0x10a710
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_periodical(int param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  byte bVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  undefined1 *puVar14;
  char *pcVar15;
  char *pcVar16;
  char cVar17;
  char *pcVar18;
  bool bVar19;
  char local_27;
  char local_26;
  char local_25;
  uint local_24 [2];

  pcVar15 = "[BTCoex], ************* Periodical *************\n";
  puVar14 = gl_btc_trace_buf;
  do {
    uVar4 = *(undefined4 *)pcVar15;
    uVar7 = *(undefined4 *)(pcVar15 + 4);
    uVar8 = *(undefined4 *)(pcVar15 + 8);
    uVar11 = *(undefined4 *)(pcVar15 + 0xc);
    pcVar15 = pcVar15 + 0x10;
    *(undefined4 *)puVar14 = uVar4;
    *(undefined4 *)(puVar14 + 4) = uVar7;
    *(undefined4 *)(puVar14 + 8) = uVar8;
    *(undefined4 *)(puVar14 + 0xc) = uVar11;
    puVar14 = puVar14 + 0x10;
  } while (pcVar15 != "\n");
  puVar14[0] = '\n';
  puVar14[1] = '\0';
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  if (*(char *)(param_1 + 0x36b) == '\0') {
    FUN_00102adc(param_1);
  }
  uVar5 = (**(code **)(param_1 + 900))(param_1,0x770);
  uVar6 = (**(code **)(param_1 + 900))(param_1,0x774);
  *(uint *)(param_1 + 0x458) = uVar5 & 0xffff;
  *(uint *)(param_1 + 0x45c) = uVar5 >> 0x10;
  *(uint *)(param_1 + 0x460) = uVar6 & 0xffff;
  *(uint *)(param_1 + 0x464) = uVar6 >> 0x10;
  snprintf(gl_btc_trace_buf,100,"[BTCoex], Hi-Pri Rx/Tx: %d/%d, Lo-Pri Rx/Tx: %d/%d\n",uVar5 >> 0x10
           ,uVar5 & 0xffff,uVar6 >> 0x10,uVar6 & 0xffff);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  (**(code **)(param_1 + 0x374))(param_1,0x76e,0xc);
  if ((*(uint *)(param_1 + 0x450) & 0xffff00) == 0) {
    if ((((*(int *)(param_1 + 0x458) == 0xffff) && (*(int *)(param_1 + 0x45c) == 0xffff)) &&
        (*(int *)(param_1 + 0x460) == 0xffff)) && (*(int *)(param_1 + 0x464) == 0xffff)) {
      bVar19 = false;
      *(undefined1 *)(param_1 + 0x468) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x468) = 1;
      if (*(char *)(param_1 + 0x42e) == '\0') {
        if (*(uint *)(param_1 + 0x45c) < 0xf) {
          if ((DAT_001c932c == 0) ||
             (bVar10 = DAT_001c932c - 1, bVar19 = DAT_001c932c == 1, DAT_001c932c = bVar10, bVar19))
          {
            *(undefined1 *)(param_1 + 0x469) = 0;
          }
        }
        else {
          if (DAT_001c932c < 3) {
            DAT_001c932c = DAT_001c932c + 1;
          }
          if (DAT_001c932c == 3) {
            *(undefined1 *)(param_1 + 0x469) = 1;
          }
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x469) = 0;
      }
      uVar5 = *(uint *)(param_1 + 0x460);
      if (uVar5 < 0x47f) {
        if (*(char *)(param_1 + 0x5d) != '\0') {
          if (100 < uVar5) goto LAB_0010aba6;
          *(undefined1 *)(param_1 + 0x53f) = 0;
        }
      }
      else {
        if (*(char *)(param_1 + 0x49d) == '\0') {
          *(int *)(param_1 + 0x4ac) = *(int *)(param_1 + 0x4ac) + 1;
        }
        if (*(char *)(param_1 + 0x5d) != '\0') {
LAB_0010aba6:
          *(undefined1 *)(param_1 + 0x53f) = 1;
        }
      }
      uVar5 = uVar5 + *(int *)(param_1 + 0x458) + *(int *)(param_1 + 0x45c) +
              *(int *)(param_1 + 0x464);
      if ((uVar5 + 0x32 < DAT_001c9330) || (DAT_001c9330 + 0x32 < uVar5)) {
        bVar19 = *(char *)(param_1 + 0x42e) == '\0';
      }
      else {
        bVar19 = false;
      }
      DAT_001c9330 = uVar5;
    }
  }
  else {
    bVar19 = false;
    *(undefined1 *)(param_1 + 0x468) = 0;
  }
  local_27 = '\0';
  local_26 = '\0';
  local_24[0] = 0;
  local_25 = '\0';
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_27);
  (**(code **)(param_1 + 0x3c0))(param_1,7,&local_26);
  (**(code **)(param_1 + 0x3c0))(param_1,0x19,local_24);
  if (((*(int *)(param_1 + 0x300) != 2) || (local_24[0] < 0x190000)) &&
     (*(char *)(param_1 + 0x41b) != '\0')) {
    local_25 = '\b';
    (**(code **)(param_1 + 0x3b8))(param_1,0x69,1,&local_25);
  }
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,9);
  *(undefined4 *)(param_1 + 0x4b4) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,8);
  *(undefined4 *)(param_1 + 0x4b8) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,7);
  *(undefined4 *)(param_1 + 0x4bc) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,6);
  *(undefined4 *)(param_1 + 0x4c0) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,0xd);
  *(undefined4 *)(param_1 + 0x4c4) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,0xc);
  *(undefined4 *)(param_1 + 0x4c8) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,0xb);
  *(undefined4 *)(param_1 + 0x4cc) = uVar4;
  uVar4 = (**(code **)(param_1 + 0x3f4))(param_1,10);
  *(undefined4 *)(param_1 + 0x4d0) = uVar4;
  if (*(char *)(param_1 + 0x4d4) == '\0') {
    if ((DAT_001c9334 != 0) &&
       (bVar10 = DAT_001c9334 - 1, DAT_001c9334 = DAT_001c9334 - 1, 2 < bVar10)) goto LAB_0010a972;
LAB_0010a986:
    if (local_27 == '\0' && *(char *)(param_1 + 0x4d4) == '\0') {
      puVar9 = *(undefined2 **)(param_1 + 0x4c4);
      uVar5 = *(int *)(param_1 + 0x4b4) + (int)puVar9;
      if (uVar5 < 0xfb) {
        if (uVar5 < 100) {
          if (DAT_001c9336 < 3) {
            DAT_001c9336 = DAT_001c9336 + 1;
          }
          if (DAT_001c9336 != 3) {
            if (DAT_001c9335 == 3) goto LAB_0010ac4e;
            goto LAB_0010ac20;
          }
          DAT_001b6368 = 0;
          DAT_001c9335 = 0;
        }
        else {
          bVar10 = DAT_001b6368;
          if (DAT_001b6368 < 3) {
            puVar9 = &_LANCHOR1;
            bVar10 = DAT_001b6368 + 1;
          }
          if (DAT_001b6368 < 3) {
            *(byte *)(puVar9 + 10) = bVar10;
          }
          if (DAT_001b6368 == 3) {
            DAT_001c9336 = 0;
            DAT_001c9335 = 0;
            goto LAB_0010ad00;
          }
          if (DAT_001c9335 == 3) goto LAB_0010ac4e;
        }
LAB_0010ac2e:
        *(undefined1 *)(param_1 + 0x529) = 0;
      }
      else {
        if (DAT_001c9335 < 3) {
          DAT_001c9335 = DAT_001c9335 + 1;
        }
        if (DAT_001c9335 == 3) {
          DAT_001c9336 = 0;
          DAT_001b6368 = 0;
LAB_0010ac4e:
          *(undefined1 *)(param_1 + 0x529) = 2;
        }
        else {
LAB_0010ac20:
          if (DAT_001b6368 != 3) goto LAB_0010ac2e;
LAB_0010ad00:
          *(undefined1 *)(param_1 + 0x529) = 1;
        }
      }
    }
  }
  else {
    DAT_001c9334 = DAT_001c9334 + 1;
    if (2 < DAT_001c9334) {
LAB_0010a972:
      DAT_001c9334 = 3;
      *(undefined1 *)(param_1 + 0x4d5) = 1;
      goto LAB_0010a986;
    }
  }
  FUN_001042f4(param_1,0xf);
  local_24[0] = local_24[0] & 0xffffff00;
  uVar5 = (**(code **)(param_1 + 0x37c))(param_1,0xaa);
  if ((uVar5 & 2) == 0) {
    DAT_001c9338 = DAT_001c9338 + 1;
    if (1 < DAT_001c9338) {
      local_24[0] = CONCAT31(local_24[0]._1_3_,1);
      DAT_001c9338 = 2;
    }
    (**(code **)(param_1 + 0x3c4))(param_1,0,local_24);
  }
  else {
    DAT_001c9338 = 0;
    local_24[0] = (uint)local_24[0]._1_3_ << 8;
    (**(code **)(param_1 + 0x3c4))(param_1,0,local_24);
  }
  if (*(char *)(param_1 + 0x448) != (char)local_24[0]) {
    pcVar12 = "enabled";
    pcVar15 = "disabled";
    if ((char)local_24[0] == '\0') {
      pcVar15 = "enabled";
    }
    if (*(char *)(param_1 + 0x448) != '\0') {
      pcVar12 = "disabled";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], BT is from %s to %s!!\n",pcVar12,pcVar15);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(char *)(param_1 + 0x448) = (char)local_24[0];
    if ((char)local_24[0] == '\0') {
      *(undefined1 *)(param_1 + 0x564) = 1;
      *(undefined1 *)(param_1 + 0x565) = 0xf;
    }
    else {
      *(undefined1 *)(param_1 + 0x564) = 0;
      *(undefined1 *)(param_1 + 0x565) = 0;
    }
  }
  cVar17 = *(char *)(param_1 + 0x53a);
  bVar3 = false;
  if (cVar17 != '\0') {
    *(char *)(param_1 + 0x53a) = cVar17 + -1;
    bVar3 = false;
    if (cVar17 == '\x01') {
      *(undefined1 *)(param_1 + 0x528) = 0;
      pcVar15 = gl_btc_trace_buf;
      pcVar12 = "[BTCoex], Re-Link stop by periodical count-down!!\n";
      do {
        pcVar18 = pcVar12;
        pcVar16 = pcVar15;
        uVar4 = *(undefined4 *)(pcVar18 + 4);
        uVar7 = *(undefined4 *)(pcVar18 + 8);
        uVar8 = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar16 + 4) = uVar4;
        *(undefined4 *)(pcVar16 + 8) = uVar7;
        *(undefined4 *)(pcVar16 + 0xc) = uVar8;
        pcVar15 = pcVar16 + 0x10;
        pcVar12 = pcVar18 + 0x10;
      } while (pcVar18 + 0x10 != "!\n");
      cVar17 = pcVar18[0x12];
      pcVar15[0] = '!';
      pcVar15[1] = '\n';
      pcVar16[0x12] = cVar17;
      if ((GLBtcDbgType & 0x10) == 0) {
        bVar3 = true;
      }
      else if (rtw_drv_log_level < 4) {
        bVar3 = true;
      }
      else {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        bVar3 = true;
      }
    }
  }
  cVar17 = *(char *)(param_1 + 0x53b);
  if ((cVar17 != '\0') && (*(char *)(param_1 + 0x53b) = cVar17 + -1, cVar17 == '\x01')) {
    *(undefined1 *)(param_1 + 0x49f) = 0;
    pcVar15 = gl_btc_trace_buf;
    pcVar12 = "[BTCoex], BT inquiry-page disappear!!\n";
    do {
      pcVar18 = pcVar12;
      pcVar16 = pcVar15;
      uVar4 = *(undefined4 *)(pcVar18 + 4);
      uVar7 = *(undefined4 *)(pcVar18 + 8);
      uVar8 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar16 + 4) = uVar4;
      *(undefined4 *)(pcVar16 + 8) = uVar7;
      *(undefined4 *)(pcVar16 + 0xc) = uVar8;
      pcVar15 = pcVar16 + 0x10;
      pcVar12 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != "ear!!\n");
    pcVar15[0] = 'e';
    pcVar15[1] = 'a';
    pcVar15[2] = 'r';
    pcVar15[3] = '!';
    cVar17 = pcVar18[0x16];
    *(undefined2 *)(pcVar16 + 0x14) = *(undefined2 *)(pcVar18 + 0x14);
    pcVar16[0x16] = cVar17;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  cVar17 = *(char *)(param_1 + 0x53c);
  if ((cVar17 != '\0') && (*(char *)(param_1 + 0x53c) = cVar17 + -1, cVar17 == '\x01')) {
    *(undefined1 *)(param_1 + 0x4a3) = 0;
    pcVar15 = gl_btc_trace_buf;
    pcVar12 = "[BTCoex], BT A2DP active disappear!!\n";
    do {
      pcVar18 = pcVar12;
      pcVar16 = pcVar15;
      uVar4 = *(undefined4 *)(pcVar18 + 4);
      uVar7 = *(undefined4 *)(pcVar18 + 8);
      uVar8 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar16 + 4) = uVar4;
      *(undefined4 *)(pcVar16 + 8) = uVar7;
      *(undefined4 *)(pcVar16 + 0xc) = uVar8;
      pcVar15 = pcVar16 + 0x10;
      pcVar12 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != "ar!!\n");
    pcVar15[0] = 'a';
    pcVar15[1] = 'r';
    pcVar15[2] = '!';
    pcVar15[3] = '!';
    *(undefined2 *)(pcVar16 + 0x14) = *(undefined2 *)(pcVar18 + 0x14);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  cVar17 = *(char *)(param_1 + 0x4fd);
  if (cVar17 == '\0') {
    DAT_001c933c = 0;
  }
  else {
    DAT_001c933c = DAT_001c933c + 1;
    if (DAT_001c933c < 5) {
      cVar17 = '\0';
    }
    else {
      DAT_001c933c = 0;
      *(undefined1 *)(param_1 + 0x4fd) = 0;
    }
  }
  if (*(int *)(param_1 + 0x454) != 0) {
    iVar13 = *(int *)(param_1 + 0x454) + -1;
    *(int *)(param_1 + 0x454) = iVar13;
    if (iVar13 == 0) {
      bVar10 = (*(byte *)(param_1 + 0x4fd) ^ 1) & 1;
    }
    else {
      bVar10 = 0;
    }
    if (bVar10 == 0) {
      pcVar15 = "No";
      if (*(char *)(param_1 + 0x4a4) != '\0') {
        pcVar15 = "Yes";
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x4a4) = 0;
      pcVar15 = "No";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Hi-Pri Task = %s\n",pcVar15);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  if (*(char *)(param_1 + 0x563) != '\0') {
    *(char *)(param_1 + 0x563) = *(char *)(param_1 + 0x563) + -1;
  }
  if (*(char *)(param_1 + 0x568) != '\0') {
    bVar10 = *(char *)(param_1 + 0x568) - 1;
    *(byte *)(param_1 + 0x568) = bVar10;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], wl_pnp_wakeup_downcnt = %d!!\n",(uint)bVar10);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  cVar1 = *(char *)(param_1 + 0x565);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x565) = cVar1 + -1, cVar1 == '\x01')) {
    *(undefined1 *)(param_1 + 0x564) = 0;
    pcVar15 = "[BTCoex], BT renable 30s finish!!\n";
    pcVar12 = gl_btc_trace_buf;
    do {
      pcVar18 = pcVar12;
      pcVar16 = pcVar15;
      uVar4 = *(undefined4 *)(pcVar16 + 4);
      uVar7 = *(undefined4 *)(pcVar16 + 8);
      uVar8 = *(undefined4 *)(pcVar16 + 0xc);
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      *(undefined4 *)(pcVar18 + 4) = uVar4;
      *(undefined4 *)(pcVar18 + 8) = uVar7;
      *(undefined4 *)(pcVar18 + 0xc) = uVar8;
      pcVar12 = pcVar18 + 0x10;
      pcVar15 = pcVar16 + 0x10;
    } while (pcVar16 + 0x10 != "!\n");
    cVar1 = pcVar16[0x12];
    pcVar12[0] = '!';
    pcVar12[1] = '\n';
    pcVar18[0x12] = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  local_27 = '\0';
  local_26 = '\0';
  local_25 = '\0';
  local_24[0] = local_24[0] & 0xffffff00;
  (**(code **)(param_1 + 0x3c0))(param_1,3,&local_25);
  (**(code **)(param_1 + 0x3c0))(param_1,6,&local_27);
  (**(code **)(param_1 + 0x3c0))(param_1,10,&local_26);
  if (local_27 == '\0') {
    if (*(char *)(param_1 + 0x562) == '\0') {
      if (DAT_001c933d == '\0') goto LAB_0010b1f4;
    }
    else if (DAT_001c933d == '\0') {
LAB_0010b1f4:
      *(undefined1 *)(param_1 + 0x562) = 0;
    }
    else {
      DAT_001c933d = DAT_001c933d + -1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x562) = 1;
    DAT_001c933d = '\x06';
  }
  cVar1 = *(char *)(param_1 + 0x448);
  if (DAT_001c933e == cVar1) {
    uVar5 = (uint)*(byte *)(param_1 + 0x59c);
    if (uVar5 == DAT_001c9340) {
      if (*(int *)(param_1 + 100) == DAT_001c9344) {
        if (local_25 != '\0') {
          if (DAT_001c9348 != local_27) {
            DAT_001c9348 = local_27;
            goto LAB_0010b096;
          }
          if (DAT_001c9349 != local_26) {
            DAT_001c9349 = local_26;
            goto LAB_0010b096;
          }
          if (DAT_001c934a != *(char *)(param_1 + 0x529)) {
            DAT_001c934a = *(char *)(param_1 + 0x529);
            goto LAB_0010b096;
          }
          cVar2 = *(char *)(param_1 + 0x451);
          if ((DAT_001c934b != cVar2) && (DAT_001c934b = cVar2, cVar2 != '\0')) goto LAB_0010b096;
          if (DAT_001c934c != *(char *)(param_1 + 0x4d4)) {
            DAT_001c934c = *(char *)(param_1 + 0x4d4);
            goto LAB_0010b096;
          }
          if (DAT_001c934d != *(char *)(param_1 + 0x4d6)) {
            DAT_001c934d = *(char *)(param_1 + 0x4d6);
            goto LAB_0010b096;
          }
        }
        if (cVar1 == '\0') {
          if (DAT_001c934e != *(char *)(param_1 + 0x503)) {
            DAT_001c934e = *(char *)(param_1 + 0x503);
            goto LAB_0010b096;
          }
          if (DAT_001c934f != *(char *)(param_1 + 0x60)) {
            DAT_001c934f = *(char *)(param_1 + 0x60);
            goto LAB_0010b096;
          }
          if (DAT_001c9350 != *(char *)(param_1 + 0x53f)) {
            DAT_001c9350 = *(char *)(param_1 + 0x53f);
            goto LAB_0010b096;
          }
          if (DAT_001c9351 != *(char *)(param_1 + 0x528)) {
            DAT_001c9351 = *(char *)(param_1 + 0x528);
            goto LAB_0010b096;
          }
        }
        if ((!bVar3) && (cVar17 == '\0' && (!bVar19 && *(char *)(param_1 + 0x542) == '\0'))) {
          return;
        }
      }
      else {
        DAT_001c9344 = *(int *)(param_1 + 100);
      }
    }
    else {
      DAT_001c9340 = uVar5;
      if (*(char *)(param_1 + 0x5a6) != '\0') {
        local_24[0] = CONCAT31(local_24[0]._1_3_,*(undefined1 *)(param_1 + 0x56));
        (**(code **)(param_1 + 0x3c4))(param_1,9,local_24);
      }
    }
  }
  else {
    if (cVar1 == '\0') {
      gl_btc_trace_buf[0x10] = 'e';
      gl_btc_trace_buf[0x11] = 'n';
      gl_btc_trace_buf[0x12] = 'a';
      gl_btc_trace_buf[0x13] = 'b';
      gl_btc_trace_buf[0x14] = 'l';
      gl_btc_trace_buf[0x15] = 'e';
      gl_btc_trace_buf[0x16] = 'd';
      gl_btc_trace_buf[0x17] = ' ';
      gl_btc_trace_buf[0x18] = '!';
      gl_btc_trace_buf[0x19] = '!';
      gl_btc_trace_buf[0x1a] = '\n';
      gl_btc_trace_buf[0x1b] = '\0';
    }
    else {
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
      gl_btc_trace_buf[0x1b] = '\n';
      gl_btc_trace_buf[0x1c] = '\0';
    }
    gl_btc_trace_buf[0xc] = ' ';
    gl_btc_trace_buf[0xd] = 'i';
    gl_btc_trace_buf[0xe] = 's';
    gl_btc_trace_buf[0xf] = ' ';
    gl_btc_trace_buf[8] = ',';
    gl_btc_trace_buf[9] = ' ';
    gl_btc_trace_buf[10] = 'B';
    gl_btc_trace_buf[0xb] = 'T';
    gl_btc_trace_buf[4] = 'o';
    gl_btc_trace_buf[5] = 'e';
    gl_btc_trace_buf[6] = 'x';
    gl_btc_trace_buf[7] = ']';
    gl_btc_trace_buf[0] = '[';
    gl_btc_trace_buf[1] = 'B';
    gl_btc_trace_buf[2] = 'T';
    gl_btc_trace_buf[3] = 'C';
    DAT_001c933e = cVar1;
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    *(undefined4 *)(param_1 + 0x4e4) = 0;
    *(undefined4 *)(param_1 + 0x4e8) = 0;
    *(undefined1 *)(param_1 + 0x4ec) = 0;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    *(undefined2 *)(param_1 + 0x524) = 0xffff;
    *(undefined2 *)(param_1 + 0x526) = 0xffff;
    *(undefined1 *)(param_1 + 0x557) = 0;
    *(undefined4 *)(param_1 + 0x558) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
LAB_0010b096:
  FUN_0010493e(param_1,0xf);
  return;
}
