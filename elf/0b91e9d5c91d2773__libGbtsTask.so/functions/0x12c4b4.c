// 功能：处理 CievInd。
// 名称：handleCievInd
// 地址：0x12c4b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleCievInd(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  int local_98;
  char local_6c [64];
  int local_2c;

  iVar8 = hfAppInstData;
  local_2c = __stack_chk_guard;
  iVar3 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (iVar3 == 0xff) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s unknown connection %s=%d","handleCievInd",
                          *(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 9));
    }
    goto LAB_0012c940;
  }
  if (*(char *)(param_1 + 0x10) == '\x01') {
    iVar18 = iVar3 * 4;
    iVar17 = iVar3 * 0x40;
    local_98 = hfAppInstData;
    iVar4 = hfAppInstData + iVar3 * 0x3b0;
    if (*(int *)(iVar4 + 0x24c) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x24c),0);
      local_98 = hfAppInstData;
      *(undefined4 *)(iVar3 * 0x3b0 + hfAppInstData + 0x24c) = 0;
    }
  }
  else {
    iVar18 = iVar3 << 2;
    iVar17 = iVar3 << 6;
    local_98 = hfAppInstData;
  }
  iVar12 = ((iVar17 - iVar18) - iVar3) * 0x10;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    iVar4 = iVar12 + hfAppInstData;
    if (iVar4 == -8) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0xa0),"null",4);
      *(undefined1 *)(iVar4 + 0xa4) = 0;
    }
    else {
      uVar2 = *(ushort *)(iVar4 + 0xe);
      iVar11 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar11 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(iVar4 + 0xc),
               *(uint *)(iVar4 + 8));
    }
    uVar9 = (uint)*(byte *)(param_1 + 9);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s %s=%d","handleCievInd",iVar4 + 0xa0,uVar6,uVar9)
    ;
  }
  print_call_info(local_98 + iVar12 + 4);
  iVar13 = ((iVar17 - iVar18) - iVar3) * 0x10;
  iVar14 = local_98 + iVar13;
  iVar4 = *(int *)(iVar14 + 0x10c);
  iVar12 = *(int *)(iVar14 + 0x114);
  iVar11 = *(int *)(iVar14 + 0x11c);
  if (*(char *)(param_1 + 0x10) != '\0') {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"ciev from cind");
    }
    pcVar15 = *(char **)(param_1 + 0xc);
    iVar8 = strcmp(pcVar15,"call");
    if (iVar8 == 0) {
      if (((*(char *)(param_1 + 9) == '\0') &&
          (iVar8 = hfAppInstData + ((iVar17 - iVar18) - iVar3) * 0x10, *(int *)(iVar8 + 0x10c) == 1)
          ) && (iVar11 == 0 && iVar12 == 0)) {
        iVar4 = *(int *)(hfAppInstData + 0xf54);
        *(undefined4 *)(iVar8 + 0x10c) = 0;
        if (iVar4 != 0) {
          CsrSchedTimerCancel(iVar4,0,0);
          *(undefined4 *)(hfAppInstData + 0xf54) = 0;
        }
        local_98 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
        *(undefined1 *)(local_98 + 0x264) = 3;
        *(undefined1 *)(local_98 + 0x25c) = 0;
        ap_send_hangup(local_98 + 8,"",0);
        if (*(int *)(local_98 + 600) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(local_98 + 600),0,0);
          *(undefined4 *)(local_98 + 600) = 0;
        }
        gbts_ring_stop();
        clear_all_number(iVar3);
      }
    }
    else {
      iVar8 = strcmp(pcVar15,"callsetup");
      if (((iVar8 == 0) && (iVar4 != 1 && *(char *)(param_1 + 9) == '\0')) && (iVar12 - 1U < 3)) {
        iVar8 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
        if (*(int *)(iVar8 + 600) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar8 + 600),0,0);
          *(undefined4 *)(iVar8 + 600) = 0;
        }
        gbts_ring_stop();
        if (iVar11 == 0) {
          memset(local_6c,0,0x40);
          iVar4 = ((iVar17 - iVar18) - iVar3) * 0x10;
          iVar8 = iVar4 + 0x160 + local_98;
          *(uint *)(local_98 + iVar4 + 0x114) = (uint)*(byte *)(param_1 + 9);
          if (*(char *)(iVar8 + 7) == '\0') {
            iVar8 = iVar4 + 0x1a8 + local_98;
            if (*(char *)(iVar8 + 4) == '\0') {
              iVar8 = iVar4 + 0x1e8 + local_98;
              uVar6 = 0;
              if (*(char *)(iVar8 + 9) != '\0') {
                uVar6 = 3;
                strncpy(local_6c,(char *)(iVar8 + 9),0x3f);
              }
            }
            else {
              uVar6 = 2;
              strncpy(local_6c,(char *)(iVar8 + 4),0x3f);
            }
          }
          else {
            uVar6 = 1;
            strncpy(local_6c,(char *)(iVar8 + 7),0x3f);
          }
          iVar8 = hfAppInstData;
          *(undefined1 *)(local_98 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x25c) = 0;
          if (*(int *)(iVar8 + 0xf54) != 0) {
            CsrSchedTimerCancel(*(int *)(iVar8 + 0xf54),0,0);
            *(undefined4 *)(hfAppInstData + 0xf54) = 0;
          }
          local_98 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
          *(undefined1 *)(local_98 + 0x264) = 3;
          ap_send_hangup(local_98 + 8,local_6c,uVar6);
          clear_all_number(iVar3);
        }
      }
    }
    goto LAB_0012c940;
  }
  pcVar15 = *(char **)(param_1 + 0xc);
  iVar5 = strcmp(pcVar15,"call");
  iVar16 = hfAppInstData;
  if (iVar5 != 0) {
    iVar5 = strcmp(pcVar15,"callsetup");
    iVar16 = hfAppInstData;
    if (iVar5 != 0) {
      iVar4 = strcmp(pcVar15,"callheld");
      iVar8 = hfAppInstData;
      if (iVar4 != 0) {
        iVar8 = strcmp(pcVar15,"battchg");
        if (iVar8 == 0) {
          *(undefined1 *)(iVar13 + hfAppInstData + 0x124) = *(undefined1 *)(param_1 + 9);
          ap_send_signal_battery_val(iVar14 + 8);
          if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
            (*ap_send_single_signal_battery_roam_value)(iVar14 + 8,2,*(undefined1 *)(param_1 + 9));
          }
        }
        else {
          iVar8 = strcmp(pcVar15,"signal");
          if (iVar8 == 0) {
            *(undefined1 *)(iVar13 + hfAppInstData + 0x125) = *(undefined1 *)(param_1 + 9);
            ap_send_signal_battery_val(iVar14 + 8);
            if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
              (*ap_send_single_signal_battery_roam_value)(iVar14 + 8,1,*(undefined1 *)(param_1 + 9))
              ;
            }
          }
          else {
            iVar8 = strcmp(pcVar15,"roam");
            if (iVar8 == 0) {
              *(undefined1 *)(iVar13 + hfAppInstData + 0x126) = *(undefined1 *)(param_1 + 9);
              ap_send_signal_battery_val(iVar14 + 8);
              if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
                (*ap_send_single_signal_battery_roam_value)
                          (iVar14 + 8,3,*(undefined1 *)(param_1 + 9));
              }
            }
            else {
              iVar8 = strcmp(pcVar15,"service");
              if ((iVar8 == 0) && (ap_send_single_signal_battery_roam_value != (code *)0x0)) {
                (*ap_send_single_signal_battery_roam_value)
                          (iVar14 + 8,4,*(undefined1 *)(param_1 + 9));
              }
            }
          }
        }
        goto LAB_0012c940;
      }
      *(uint *)(hfAppInstData + iVar13 + 0x11c) = (uint)*(byte *)(param_1 + 9);
      cVar1 = *(char *)(param_1 + 9);
      if (cVar1 == '\0') {
        if (*(char *)(local_98 + iVar13 + 0x127) != '\0' && iVar11 != 0) {
LAB_0012cc3c:
          hfp_send_clcc(0x32,iVar3);
          iVar8 = hfAppInstData;
        }
      }
      else if (cVar1 == '\x01') {
        if (*(char *)(local_98 + iVar13 + 0x127) != '\0') goto LAB_0012cc3c;
      }
      else if ((cVar1 == '\x02') && (*(char *)(iVar13 + local_98 + 0x127) != '\0')) {
        if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
          if ((*(int *)(iVar14 + 0x11c) == 2) &&
             (*(int *)(local_98 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x114) == 0)) {
            hfp_hold_current_accept_wait(iVar3 * 0x3b0 + local_98 + 8);
          }
          goto LAB_0012cc3c;
        }
        hfp_send_clcc(1,iVar3);
        iVar8 = hfAppInstData;
      }
      uVar6 = CsrTimeGet(0);
      *(undefined4 *)(iVar8 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x120) = uVar6;
      goto LAB_0012c940;
    }
    *(uint *)(hfAppInstData + iVar13 + 0x114) = (uint)*(byte *)(param_1 + 9);
    cVar1 = *(char *)(param_1 + 9);
    if (cVar1 == '\0') {
      if (iVar4 == 1) {
        if (*(uint *)(iVar14 + 0x110) < *(uint *)(iVar14 + 0x118)) goto LAB_0012cd3a;
      }
      else if (iVar12 - 1U < 3) {
        if (*(int *)(iVar14 + 0x24c) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar14 + 0x24c),0,0);
          *(undefined4 *)(iVar14 + 0x24c) = 0;
        }
        iVar8 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
        if (*(int *)(iVar8 + 600) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar8 + 600),0);
          *(undefined4 *)(iVar8 + 600) = 0;
        }
        gbts_ring_stop();
        if (iVar11 != 0) goto LAB_0012caac;
        memset(local_6c,0,0x40);
        iVar4 = ((iVar17 - iVar18) - iVar3) * 0x10;
        iVar8 = iVar4 + 0x160 + local_98;
        if (*(char *)(iVar8 + 7) == '\0') {
          iVar8 = iVar4 + 0x1a8 + local_98;
          if (*(char *)(iVar8 + 4) == '\0') {
            iVar8 = iVar4 + 0x1e8 + local_98;
            uVar6 = 0;
            if (*(char *)(iVar8 + 9) != '\0') {
              uVar6 = 3;
              strncpy(local_6c,(char *)(iVar8 + 9),0x3f);
            }
          }
          else {
            uVar6 = 2;
            strncpy(local_6c,(char *)(iVar8 + 4),0x3f);
          }
        }
        else {
          uVar6 = 1;
          strncpy(local_6c,(char *)(iVar8 + 7),0x3f);
        }
        iVar8 = hfAppInstData;
        *(undefined1 *)(local_98 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x25c) = 0;
        if (*(int *)(iVar8 + 0xf54) != 0) {
          CsrSchedTimerCancel(*(int *)(iVar8 + 0xf54),0,0);
          *(undefined4 *)(hfAppInstData + 0xf54) = 0;
        }
        local_98 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
        *(undefined1 *)(local_98 + 0x264) = 3;
        ap_send_hangup(local_98 + 8,local_6c,uVar6);
        clear_all_number(iVar3);
        iVar16 = hfAppInstData;
      }
    }
    else {
      if (cVar1 == '\x01') {
        if (*(char *)(iVar8 + iVar13 + 0x25c) == '\0') {
          *(undefined1 *)(iVar8 + iVar13 + 0x25c) = 2;
        }
        if (iVar4 == 1) {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,"second incoming");
          }
          iVar8 = ap_is_three_call_open();
          if (iVar8 == 0) {
            iVar8 = ap_is_log_enable();
            if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
              __android_log_print(4,&DAT_002fd634,"second incoming return");
            }
            puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
            *(undefined1 *)(puVar7 + 4) = 0;
            *puVar7 = 0x1b;
            *(undefined1 *)((int)puVar7 + 9) = 0;
            *(undefined4 *)(puVar7 + 2) =
                 *(undefined4 *)(local_98 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x2c);
            CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar7);
            goto LAB_0012c940;
          }
        }
        else {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,"first incoming");
          }
          iVar8 = hfp_get_active_call();
          if (iVar8 == 0xff) {
            hfp_auto_answer(iVar3);
          }
          else {
            iVar8 = ap_is_log_enable();
            if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
              __android_log_print(4,&DAT_002fd634,"other call active,not auto anser");
            }
          }
        }
      }
      else {
        if (cVar1 == '\x02') {
          if (*(char *)(iVar8 + iVar13 + 0x25c) == '\0') {
            *(undefined1 *)(iVar8 + iVar13 + 0x25c) = 2;
          }
LAB_0012cd3a:
          hfp_send_clcc(500,iVar3);
          iVar16 = hfAppInstData;
          goto LAB_0012c73e;
        }
        if (cVar1 != '\x03' || iVar12 == 2) goto LAB_0012c73e;
        if ((iVar4 != 1) && (*(char *)(iVar8 + iVar13 + 0x25c) == '\0')) {
          *(undefined1 *)(iVar8 + iVar13 + 0x25c) = 2;
        }
      }
LAB_0012caac:
      hfp_send_clcc(0x32,iVar3);
      iVar16 = hfAppInstData;
    }
LAB_0012c73e:
    uVar6 = CsrTimeGet(0);
    *(undefined4 *)(iVar16 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x118) = uVar6;
    goto LAB_0012c940;
  }
  iVar13 = iVar13 + hfAppInstData;
  *(uint *)(iVar13 + 0x10c) = (uint)*(byte *)(param_1 + 9);
  *(undefined4 *)(iVar13 + 0x11c) = 0;
  if (*(char *)(param_1 + 9) == '\0') {
    if (*(int *)(iVar14 + 0x24c) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar14 + 0x24c),0,0);
      *(undefined4 *)(iVar14 + 0x24c) = 0;
    }
    if (iVar12 == 0) {
      memset(local_6c,0,0x40);
      iVar4 = ((iVar17 - iVar18) - iVar3) * 0x10;
      iVar8 = iVar4 + 0x160 + local_98;
      pcVar15 = (char *)(iVar8 + 7);
      if (((*(char *)(iVar8 + 7) != '\0') ||
          (iVar8 = iVar4 + 0x1a8 + local_98, pcVar15 = (char *)(iVar8 + 4),
          *(char *)(iVar8 + 4) != '\0')) ||
         (iVar8 = local_98 + iVar4 + 0x1e8, pcVar15 = (char *)(iVar8 + 9),
         *(char *)(iVar8 + 9) != '\0')) {
        strncpy(local_6c,pcVar15,0x3f);
      }
      if (*(int *)(hfAppInstData + 0xf54) != 0) {
        CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xf54),0);
        *(undefined4 *)(hfAppInstData + 0xf54) = 0;
      }
      local_98 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
      *(undefined1 *)(local_98 + 0x25c) = 0;
      *(undefined1 *)(local_98 + 0x264) = 3;
      ap_send_hangup(local_98 + 8,local_6c,0);
      if (*(int *)(local_98 + 600) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(local_98 + 600),0,0);
        *(undefined4 *)(local_98 + 600) = 0;
      }
      gbts_ring_stop();
      clear_all_number(iVar3);
      iVar16 = hfAppInstData;
    }
    else {
      iVar8 = CsrTimeGet(0);
      iVar4 = ((iVar17 - iVar18) - iVar3) * 0x10;
      if ((uint)(iVar8 - *(int *)(hfAppInstData + iVar4 + 0x118)) < 200000) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"two call time is too close,last call not send IF");
        }
        local_98 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
        *(undefined1 *)(local_98 + 0x264) = 3;
        ap_send_hangup(local_98 + 8,"",0);
        iVar16 = hfAppInstData;
      }
      else {
        hfp_send_clcc(0x32,iVar3);
        local_98 = local_98 + iVar4;
        if (*(int *)(local_98 + 600) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(local_98 + 600),0);
          *(undefined4 *)(local_98 + 600) = 0;
        }
        gbts_ring_stop();
        iVar16 = hfAppInstData;
      }
    }
  }
  else if (*(char *)(param_1 + 9) == '\x01') {
    memset(local_6c,0,0x40);
    if (*(int *)(iVar14 + 600) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar14 + 600),0,0);
      *(undefined4 *)(iVar14 + 600) = 0;
    }
    gbts_ring_stop();
    if (iVar4 == 0) {
      bVar19 = iVar12 - 1U == 2;
      if (iVar12 - 1U < 3) {
        bVar19 = iVar11 == 0;
      }
      uVar6 = 0;
      if (bVar19) {
        iVar4 = ((iVar17 - iVar18) - iVar3) * 0x10;
        iVar8 = iVar4 + 0x160 + local_98;
        if (*(char *)(iVar8 + 7) == '\0') {
          iVar8 = iVar4 + 0x1a8 + local_98;
          if (*(char *)(iVar8 + 4) == '\0') {
            iVar8 = iVar4 + 0x1e8 + local_98;
            if (*(char *)(iVar8 + 9) == '\0') {
              if (local_6c[0] != '\0') goto LAB_0012cba6;
              iVar8 = iVar3 * 0x3b0 + local_98 + 8;
              ap_send_clcc_ind(iVar8,1,2,iVar12 == 1,0,local_6c,"");
              ap_send_clcc_ind(iVar8,0,0,0,0,"","");
              goto LAB_0012cba8;
            }
            uVar6 = 3;
            strncpy(local_6c,(char *)(iVar8 + 9),0x3f);
          }
          else {
            uVar6 = 2;
            strncpy(local_6c,(char *)(iVar8 + 4),0x3f);
          }
        }
        else {
          uVar6 = 1;
          strncpy(local_6c,(char *)(iVar8 + 7),0x3f);
        }
        iVar8 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10 + 8;
        ap_send_clcc_ind(iVar8,uVar6,0,iVar12 == 1,0,local_6c,"");
        ap_send_clcc_ind(iVar8,0,0,0,0,"","");
      }
    }
    else {
LAB_0012cba6:
      uVar6 = 0;
    }
LAB_0012cba8:
    if (*(int *)(hfAppInstData + 0xf54) != 0) {
      CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xf54),0);
      *(undefined4 *)(hfAppInstData + 0xf54) = 0;
    }
    hfp_sco_tun_by_answer_type(iVar12,iVar3);
    iVar8 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
    bVar10 = *(byte *)(iVar8 + 0x264);
    if (bVar10 == 3) {
      iVar4 = *(int *)(iVar8 + 0x114);
      if ((iVar4 != 0) && (*(int *)(iVar8 + 0x11c) == 0)) {
        if (iVar4 == 1) {
          iVar8 = iVar3 * 0x3b0 + local_98;
          *(undefined1 *)(iVar8 + 0x264) = 5;
          ap_send_incoming(iVar8 + 8,local_6c,uVar6);
          bVar10 = *(byte *)(iVar8 + 0x264);
        }
        else {
          if (1 < iVar4 - 2U) goto LAB_0012cbf4;
          iVar8 = iVar3 * 0x3b0 + local_98;
          *(undefined1 *)(iVar8 + 0x264) = 4;
          ap_send_calling(iVar8 + 8,local_6c,uVar6);
          bVar10 = *(byte *)(iVar8 + 0x264);
        }
        goto LAB_0012cbd4;
      }
    }
    else {
LAB_0012cbd4:
      if (3 < bVar10) {
        iVar8 = local_98 + ((iVar17 - iVar18) - iVar3) * 0x10;
        *(undefined1 *)(iVar8 + 0x264) = 6;
        ap_send_talking(iVar8 + 8,local_6c,uVar6);
      }
    }
LAB_0012cbf4:
    hfp_send_clcc(0x32,iVar3);
    if ((*(int *)(profile_config_logcal_setting + 0x19c) == 0) &&
       (*(char *)(local_98 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x10) != '\0')) {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"play local ring");
      }
      gbts_apm_start();
      ap_sco_audio_start();
    }
    iVar16 = hfAppInstData;
  }
  uVar6 = CsrTimeGet(0);
  *(undefined4 *)(iVar16 + ((iVar17 - iVar18) - iVar3) * 0x10 + 0x110) = uVar6;
LAB_0012c940:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
