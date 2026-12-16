// 功能：实现 rtw_mp_arx：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、printk、strncmp、strcmp，使用字符串 "%s%sRTW: %s: %s "，根据条件分支处理，包含循环遍历。
// 名称：rtw_mp_arx
// 地址：0x8d850
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_arx(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  size_t sVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  undefined1 *puVar24;
  int iVar25;
  int *piVar26;
  undefined1 auStackY_190 [128];
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_bc;
  char *local_b8;
  char *local_b4;
  char acStack_b0 [128];
  uint local_30;
  uint local_2c [2];

  local_2c[0] = 0;
  local_30 = 0;
  local_bc = 0;
  local_b8 = (char *)0x0;
  uVar20 = (uint)(ushort)param_3[1];
  if (uVar20 < 0x80) {
    iVar25 = *(int *)(param_1 + 0x480);
    uVar15 = *param_3;
    uVar18 = *(uint *)(((uint)(auStackY_190 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(uVar15,uVar20) && uVar15 + uVar20 <= uVar18) {
      uVar18 = 0;
    }
    uVar3 = uVar20;
    if (uVar18 == 0) {
      uVar3 = arm_copy_from_user(acStack_b0,uVar15,uVar20);
    }
    if (uVar3 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: %s\n",&_LC1,&_LC1,"rtw_mp_arx");
      }
      iVar4 = strncmp(acStack_b0,"start",5);
      iVar5 = strcmp(acStack_b0,"stop");
      iVar6 = strncmp(acStack_b0,"phy",3);
      iVar7 = strncmp(acStack_b0,"mac",3);
      iVar8 = strncmp(acStack_b0,"setbssid=",8);
      iVar9 = strncmp(acStack_b0,"frametype",9);
      iVar10 = strncmp(acStack_b0,"accept_mac",10);
      iVar11 = strncmp(acStack_b0,"mon=",4);
      local_2c[0] = (uint)(iVar11 == 0);
      iVar11 = strncmp(acStack_b0,"smpcfg=",7);
      local_30 = (uint)(iVar11 == 0);
      iVar11 = strncmp(acStack_b0,"loopbk",6);
      *(bool *)(iVar25 + 0x360b) = iVar11 == 0;
      uVar20 = 0;
      if (iVar8 == 0) {
        local_b4 = acStack_b0;
        piVar26 = &local_bc;
        while( true ) {
          pcVar21 = strsep(&local_b4,"=");
          pcVar23 = local_b8;
          if (!(pcVar21 != (char *)0x0 && uVar20 < 2)) break;
          *piVar26 = (int)pcVar21;
          uVar20 = uVar20 + 1;
          piVar26 = piVar26 + 1;
        }
        if (local_bc == 0) {
          return 0xfffffff2;
        }
        if (local_b8 == (char *)0x0) {
          return 0xfffffff2;
        }
        sVar13 = strlen(local_b8);
        if (sVar13 < 2) {
          return 0xfffffff2;
        }
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: %s: cnts=%d\n",&_LC1,&_LC1,"rtw_mp_arx"), 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s: data=%s\n",&_LC1,&_LC1,"rtw_mp_arx");
        }
        pcVar23 = pcVar23 + 1;
        uVar15 = 0;
        puVar24 = (undefined1 *)(iVar25 + 0x35ec);
        do {
          uVar2 = key_2char2num(pcVar23[-1],*pcVar23);
          *puVar24 = uVar2;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: network_macaddr[%d]=%x\n",&_LC1,&_LC1,uVar15);
          }
          uVar15 = uVar15 + 1;
          pcVar23 = pcVar23 + 2;
          puVar24 = puVar24 + 1;
        } while (uVar15 < sVar13 >> 1);
        *(undefined1 *)(iVar25 + 0x3608) = 1;
      }
      if (iVar9 == 0) {
        iVar8 = strncmp(acStack_b0,"frametype beacon",0x10);
        if (iVar8 == 0) {
          *(undefined1 *)(iVar25 + 0x31cc) = 1;
        }
        else {
          *(undefined1 *)(iVar25 + 0x31cc) = 0;
        }
      }
      if (iVar10 == 0) {
        *(undefined1 *)(iVar25 + 0x31e9) = 1;
        local_b4 = acStack_b0;
        pcVar23 = acStack_b0 + uVar20 * 4 + -0xc;
        while( true ) {
          pcVar12 = strsep(&local_b4,"=");
          pcVar21 = local_b8;
          if (!(pcVar12 != (char *)0x0 && uVar20 < 2)) break;
          *(char **)pcVar23 = pcVar12;
          uVar20 = uVar20 + 1;
          pcVar23 = pcVar23 + 4;
        }
        if (local_bc == 0) {
          return 0xfffffff2;
        }
        if (local_b8 == (char *)0x0) {
          return 0xfffffff2;
        }
        sVar13 = strlen(local_b8);
        if (sVar13 < 2) {
          return 0xfffffff2;
        }
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: %s: cnts=%d\n",&_LC1,&_LC1,"rtw_mp_arx"), 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s: data=%s\n",&_LC1,&_LC1,"rtw_mp_arx");
        }
        pcVar21 = pcVar21 + 1;
        uVar20 = 0;
        puVar24 = (undefined1 *)(iVar25 + 0x31e3);
        do {
          uVar2 = key_2char2num(pcVar21[-1],*pcVar21);
          *puVar24 = uVar2;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s mac_filter[%d]=%x\n",&_LC1,&_LC1,"rtw_mp_arx");
          }
          uVar20 = uVar20 + 1;
          pcVar21 = pcVar21 + 2;
          puVar24 = puVar24 + 1;
        } while (uVar20 < sVar13 >> 1);
      }
      if (iVar4 == 0) {
        builtin_strncpy(param_4,"start",6);
        SetPacketRx(iVar25,1,0);
      }
      else if (iVar5 == 0) {
        SetPacketRx(iVar25,0);
        *(undefined1 *)(iVar25 + 0x31e9) = 0;
        *(undefined1 *)(iVar25 + 0x3608) = 0;
        sprintf(param_4,"Received packet OK:%d CRC error:%d ,Filter out:%d",
                *(int *)(iVar25 + 0x31a0),*(int *)(iVar25 + 0x31a8),*(int *)(iVar25 + 0x31a4));
      }
      else if (iVar6 == 0) {
        _rtw_memset(&local_d4,0,0x18);
        rtw_dump_phy_rx_counters(iVar25,&local_d4);
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: %s: OFDM_FA =%d\n",&_LC1,&_LC1,"rtw_mp_arx"), 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s: CCK_FA =%d\n",&_LC1,&_LC1,"rtw_mp_arx");
        }
        sprintf(param_4,"Phy Received packet OK:%d CRC error:%d FA Counter: %d",local_d4,local_d0,
                local_c4 + local_c8);
      }
      else if (iVar7 == 0) {
        _rtw_memset(&local_d4,0,0x18);
        rtw_dump_mac_rx_counters(iVar25,&local_d4);
        sprintf(param_4,"Mac Received packet OK: %d , CRC error: %d , Drop Packets: %d\n",local_d4,
                local_d0,local_cc);
      }
      if (local_2c[0] == 1) {
        sscanf(acStack_b0,"mon=%d",(int *)local_2c);
        if (local_2c[0] == 1) {
          *(undefined1 *)(iVar25 + 0x31b0) = 1;
          pcVar23 = "Indicating Receive Packet to network start\n";
          pcVar21 = param_4;
          do {
            pcVar22 = pcVar21;
            pcVar12 = pcVar23;
            uVar14 = *(undefined4 *)(pcVar12 + 4);
            uVar16 = *(undefined4 *)(pcVar12 + 8);
            uVar17 = *(undefined4 *)(pcVar12 + 0xc);
            *(undefined4 *)pcVar22 = *(undefined4 *)pcVar12;
            *(undefined4 *)(pcVar22 + 4) = uVar14;
            *(undefined4 *)(pcVar22 + 8) = uVar16;
            *(undefined4 *)(pcVar22 + 0xc) = uVar17;
            pcVar21 = pcVar22 + 0x10;
            pcVar23 = pcVar12 + 0x10;
          } while (pcVar12 + 0x10 != "work start\n");
          uVar14 = *(undefined4 *)(pcVar12 + 0x14);
          uVar16 = *(undefined4 *)(pcVar12 + 0x18);
          pcVar21[0] = 'w';
          pcVar21[1] = 'o';
          pcVar21[2] = 'r';
          pcVar21[3] = 'k';
          *(undefined4 *)(pcVar22 + 0x14) = uVar14;
          *(undefined4 *)(pcVar22 + 0x18) = uVar16;
        }
        else {
          *(undefined1 *)(iVar25 + 0x31b0) = 0;
          pcVar23 = "Indicating Receive Packet to network Stop\n";
          pcVar21 = param_4;
          do {
            pcVar22 = pcVar21;
            pcVar12 = pcVar23;
            uVar14 = *(undefined4 *)(pcVar12 + 4);
            uVar16 = *(undefined4 *)(pcVar12 + 8);
            uVar17 = *(undefined4 *)(pcVar12 + 0xc);
            *(undefined4 *)pcVar22 = *(undefined4 *)pcVar12;
            *(undefined4 *)(pcVar22 + 4) = uVar14;
            *(undefined4 *)(pcVar22 + 8) = uVar16;
            *(undefined4 *)(pcVar22 + 0xc) = uVar17;
            pcVar21 = pcVar22 + 0x10;
            pcVar23 = pcVar12 + 0x10;
          } while (pcVar12 + 0x10 != "work Stop\n");
          uVar14 = *(undefined4 *)(pcVar12 + 0x14);
          pcVar21[0] = 'w';
          pcVar21[1] = 'o';
          pcVar21[2] = 'r';
          pcVar21[3] = 'k';
          *(undefined4 *)(pcVar22 + 0x14) = uVar14;
          cVar1 = pcVar12[0x1a];
          *(undefined2 *)(pcVar22 + 0x18) = *(undefined2 *)(pcVar12 + 0x18);
          pcVar22[0x1a] = cVar1;
        }
      }
      if (local_30 == 1) {
        sscanf(acStack_b0,"smpcfg=%d",(int *)&local_30);
        if (local_30 == 1) {
          *(undefined1 *)(iVar25 + 0x360a) = 1;
          pcVar21 = "Indicate By Simple Config Format\n";
          pcVar23 = param_4;
          do {
            uVar14 = *(undefined4 *)pcVar21;
            uVar16 = *(undefined4 *)(pcVar21 + 4);
            uVar17 = *(undefined4 *)(pcVar21 + 8);
            uVar19 = *(undefined4 *)(pcVar21 + 0xc);
            pcVar21 = pcVar21 + 0x10;
            *(undefined4 *)pcVar23 = uVar14;
            *(undefined4 *)(pcVar23 + 4) = uVar16;
            *(undefined4 *)(pcVar23 + 8) = uVar17;
            *(undefined4 *)(pcVar23 + 0xc) = uVar19;
            pcVar23 = pcVar23 + 0x10;
          } while (pcVar21 != "\n");
          pcVar23[0] = '\n';
          pcVar23[1] = '\0';
          SetPacketRx(iVar25,1);
        }
        else {
          *(undefined1 *)(iVar25 + 0x360a) = 0;
          builtin_strncpy(param_4,"Indicate By Normal Format\n",0x1b);
          SetPacketRx(iVar25,1,0);
        }
      }
      if (*(char *)(iVar25 + 0x360b) == '\x01') {
        builtin_strncpy(param_4,"Enter MAC LoopBack mode\n",0x19);
        _rtw_write32(iVar25,0x100,0xb0106ff);
        if (3 < rtw_drv_log_level) {
          uVar14 = _rtw_read32(iVar25,0x100);
          printk("%s%sRTW: 0x100 :0x%x",&_LC1,&_LC1,uVar14);
        }
        _rtw_write16(iVar25,0x608,0x30c);
        if (3 < rtw_drv_log_level) {
          uVar14 = _rtw_read32(iVar25,0x608);
          printk("%s%sRTW: 0x608 :0x%x",&_LC1,&_LC1,uVar14);
        }
      }
      sVar13 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar13 + 1;
      uVar14 = 0;
    }
    else {
      __memzero(acStack_b0 + (uVar20 - uVar3),uVar3);
      uVar14 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar14 = 0xfffffff2;
  }
  else {
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_arx");
    uVar14 = 0xfffffff2;
  }
  return uVar14;
}
