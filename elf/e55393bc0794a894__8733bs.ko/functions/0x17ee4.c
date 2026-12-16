// 功能：实现 dump_adapters_status：输出日志或调试信息；调用 dump_mi_status、printk、rtw_hal_get_port、rtw_get_op_class_by_chbw、rtw_chk_miracast_mode，使用字符串 "%s%sRTW: [AP] p0 tsf sync port = %d "，并访问全局量 LAB_00018034，根据条件分支处理。
// 名称：dump_adapters_status
// 地址：0x17ee4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_adapters_status(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  undefined *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  uint uVar26;
  char *pcVar27;
  undefined *puVar28;
  char *pcVar29;
  char *pcVar30;
  char *pcVar31;
  char *pcVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined *puVar35;
  undefined *puVar36;
  undefined *puVar37;
  undefined4 local_98;
  undefined4 local_94;
  undefined *local_60;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  int local_34;
  int local_30;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29 [5];

  dump_mi_status();
  if (param_1 == 0) {
    if (((rtw_drv_log_level == 0) ||
        (printk("%s%sRTW: [AP] p0 tsf sync port = %d\n",&_LC1,&_LC1,*(undefined1 *)(param_2 + 0x10d)
               ), rtw_drv_log_level == 0)) ||
       (printk("%s%sRTW: [AP] p0 tsf timer offset = %d\n",&_LC1,&_LC1,
               *(undefined1 *)(param_2 + 0x10e)), rtw_drv_log_level == 0)) {
LAB_00018034:
      if (*(char *)(param_2 + 0xfc) != '\0') {
LAB_0001820e:
        iVar12 = *(int *)(param_2 + 0xf8);
        if (iVar12 == 0) goto LAB_000188d8;
        if (rtw_drv_log_level == 0) goto LAB_000188dc;
        if (*(char *)(iVar12 + 0x4630) == '\0') {
          local_98 = 0x20;
          local_94 = 0;
        }
        else {
          local_94 = *(undefined4 *)(iVar12 + 0x463c);
          local_98 = 0x52;
        }
        uVar22 = *(undefined4 *)(iVar12 + 0x4654);
        uVar1 = *(undefined1 *)(iVar12 + 0x476c);
        uVar23 = *(undefined4 *)(iVar12 + 0x4768);
        uVar2 = *(undefined1 *)(iVar12 + 0x4760);
        uVar3 = *(undefined1 *)(iVar12 + 0x4761);
        uVar4 = *(undefined1 *)(iVar12 + 0x4762);
        uVar5 = *(undefined1 *)(iVar12 + 0x4763);
        uVar6 = *(undefined1 *)(iVar12 + 0x4764);
        uVar7 = *(undefined1 *)(iVar12 + 0x4765);
        uVar13 = rtw_hal_get_port(iVar12);
        uVar9 = *(undefined1 *)(iVar12 + 0x6c8);
        uVar10 = *(undefined1 *)(iVar12 + 0x6c9);
        uVar11 = *(undefined1 *)(iVar12 + 0x6ca);
        uVar14 = rtw_get_op_class_by_chbw(uVar9,uVar10,uVar11);
        uVar8 = *(undefined1 *)(iVar12 + 0x4390);
        if (*(char *)(iVar12 + 0x4709) == '\0') {
          uVar24 = 0x20;
        }
        else {
          uVar24 = 0x65;
        }
        uVar25 = *(undefined4 *)(iVar12 + 0x437c);
        uVar26 = *(uint *)(iVar12 + 0x18);
        if ((uVar26 & 8) == 0) {
          if ((uVar26 & 0x10) == 0) {
            if ((uVar26 & 0x20) == 0) {
              if ((uVar26 & 0x40) == 0) {
                if ((uVar26 & 0x200) == 0) {
                  if ((int)uVar26 < 0) {
                    pcVar18 = " MONITOR";
                  }
                  else {
                    pcVar18 = "";
                    if ((uVar26 & 0x10000) != 0) {
                      pcVar18 = " MP";
                    }
                  }
                }
                else {
                  pcVar18 = " MESH";
                }
              }
              else {
                pcVar18 = " ADHOC_M";
              }
            }
            else {
              pcVar18 = " ADHOC";
            }
          }
          else {
            if (*(int *)(iVar12 + 0x4374) == 3) {
              pcVar18 = " GO";
              goto LAB_00018b24;
            }
            pcVar18 = " AP";
          }
LAB_00018332:
          puVar28 = &_LC161;
          if (*(int *)(iVar12 + 0x4374) != 1) {
            puVar28 = &_LC1;
          }
        }
        else {
          if (*(int *)(iVar12 + 0x4374) != 2) {
            pcVar18 = " STA";
            goto LAB_00018332;
          }
          pcVar18 = " GC";
LAB_00018b24:
          puVar28 = &_LC1;
        }
        iVar15 = rtw_chk_miracast_mode(iVar12,1);
        pcVar19 = " MSRC";
        if (iVar15 == 0) {
          pcVar19 = "";
        }
        iVar15 = rtw_chk_miracast_mode(iVar12,2);
        pcVar16 = " MSINK";
        if (iVar15 == 0) {
          pcVar16 = "";
        }
        uVar26 = *(uint *)(iVar12 + 0x18);
        pcVar29 = "";
        if ((uVar26 & 0x800) != 0) {
          pcVar29 = " SCAN";
        }
        pcVar30 = "";
        if ((uVar26 & 0x80) != 0) {
          pcVar30 = " LINKING";
        }
        if ((uVar26 & 1) == 0) {
          pcVar31 = "";
        }
        else {
          pcVar31 = " ASOC";
        }
        if ((uVar26 & 0x800000) == 0) {
          pcVar32 = "";
        }
        else {
          pcVar32 = " OPCH_SW";
        }
        if ((uVar26 & 0x100) == 0) {
          puVar21 = &_LC1;
        }
        else {
          puVar21 = &_LC168;
        }
        iVar15 = rtw_cfg80211_get_is_roch(iVar12);
        pcVar27 = " ROCH";
        if (iVar15 == 0) {
          pcVar27 = "";
        }
        iVar15 = rtw_cfg80211_get_is_mgmt_tx(iVar12);
        pcVar20 = " MGMT_TX";
        if (iVar15 == 0) {
          pcVar20 = "";
        }
        pcVar17 = " SLEEP";
        if ((*(uint *)(iVar12 + 0x18) & 4) == 0) {
          pcVar17 = "";
        }
        printk("%s%sRTW: %2d %-15s %c %3u %3u %3u %02x:%02x:%02x:%02x:%02x:%02x %4hhu %3u,%u,%u %5u %3u %c%3u %s%s%s%s%s%s%s%s%s%s%s%s \n"
               ,&_LC1,&_LC1,0,local_94,local_98,uVar22,uVar1,uVar23,uVar2,uVar3,uVar4,uVar5,uVar6,
               uVar7,uVar13,uVar9,uVar10,uVar11,uVar14,uVar8,uVar24,uVar25,pcVar18,puVar28,pcVar19,
               pcVar16,pcVar29,pcVar30,pcVar31,pcVar32,puVar21,pcVar27,pcVar20,pcVar17);
        goto LAB_000188dc;
      }
    }
    else {
      iVar12 = ATOMIC_READ(param_2 + 4);
      puVar28 = &_LC1;
      if (iVar12 == 1) {
        puVar28 = &_LC152;
      }
      iVar12 = ATOMIC_READ(param_2 + 8);
      puVar21 = &_LC153;
      if (iVar12 != 1) {
        puVar21 = &_LC1;
      }
      printk("%s%sRTW: dev status:%s%s\n\n",&_LC1,&_LC1,puVar28,puVar21);
      if (rtw_drv_log_level == 0) goto LAB_00018034;
      pcVar29 = "status";
      puVar37 = &_LC184;
      puVar36 = &_LC185;
      pcVar16 = "class";
      puVar35 = &_LC187;
      puVar34 = &_LC188;
      pcVar19 = "macaddr";
      puVar33 = &_LC190;
      puVar21 = &_LC191;
      puVar28 = &_LC192;
      uVar13 = 0x20;
      pcVar18 = "ifname";
      printk("%s%sRTW: %-2s %-15s %c %-3s %-3s %-3s %-17s %-4s %-7s %-5s %-3s %-4s %s\n",&_LC1,&_LC1
             ,&_LC181,"ifname",0x20,&_LC192,&_LC191,&_LC190,"macaddr",&_LC188,&_LC187,"class",
             &_LC185,&_LC184,"status");
      if (rtw_drv_log_level == 0) goto LAB_00018034;
      printk("%s%sRTW: -------------------------------------------------------------------------------\n"
             ,&_LC1,&_LC1,rtw_drv_log_level,pcVar18,uVar13,puVar28,puVar21,puVar33,pcVar19,puVar34,
             puVar35,pcVar16,puVar36,puVar37,pcVar29);
      if (*(char *)(param_2 + 0xfc) != '\0') goto LAB_0001820e;
LAB_000188dc:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: -------------------------------------------------------------------------------\n"
               ,&_LC1,&_LC1);
      }
    }
    iVar12 = rtw_mi_get_ch_setting_union
                       (*(undefined4 *)(param_2 + 0xf8),local_29,&local_2a,&local_2b);
    if (iVar12 == 0) {
      if (param_1 != 0) goto LAB_00018850;
    }
    else if (rtw_drv_log_level != 0) {
      uVar13 = rtw_get_op_class_by_chbw(local_29[0],local_2a,local_2b);
      printk("%s%sRTW: %55s %3u,%u,%u %5u\n",&_LC1,&_LC1,"union:",local_29[0],local_2a,local_2b,
             uVar13);
    }
    if (rtw_drv_log_level == 0) {
      if (*(char *)(param_2 + 0xaf7) == '\0') {
        return;
      }
    }
    else {
      uVar26 = (uint)*(byte *)(param_2 + 0xa5c);
      printk("%s%sRTW: %55s %3u,%u,%u offch_state:%d\n",&_LC1,&_LC1,"oper:",
             *(undefined1 *)(param_2 + 0xe8),*(undefined1 *)(param_2 + 0xe9),
             *(undefined1 *)(param_2 + 0xea),uVar26);
      if (*(char *)(param_2 + 0xaf7) == '\0') {
        return;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %55s %3u,%u,%u",&_LC1,&_LC1,"radar_detect:",*(char *)(param_2 + 0xaf7),
               *(undefined1 *)(param_2 + 0xaf8),*(undefined1 *)(param_2 + 0xaf9),uVar26);
      }
    }
    if (*(char *)(param_2 + 0xaf4) == '\0') goto LAB_00018a1e;
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk(&_LC207);
LAB_00018b70:
    if (rtw_drv_log_level != 0) {
      printk(&_LC105);
    }
  }
  else {
    seq_printf(param_1,"[AP] p0 tsf sync port = %d\n",*(undefined1 *)(param_2 + 0x10d));
    seq_printf(param_1,"[AP] p0 tsf timer offset = %d\n",*(undefined1 *)(param_2 + 0x10e));
    iVar12 = ATOMIC_READ(param_2 + 4);
    puVar28 = &_LC1;
    if (iVar12 == 1) {
      puVar28 = &_LC152;
    }
    iVar12 = ATOMIC_READ(param_2 + 8);
    puVar21 = &_LC153;
    if (iVar12 != 1) {
      puVar21 = &_LC1;
    }
    seq_printf(param_1,"dev status:%s%s\n\n",puVar28,puVar21);
    seq_printf(param_1,"%-2s %-15s %c %-3s %-3s %-3s %-17s %-4s %-7s %-5s %-3s %-4s %s\n",&_LC181,
               "ifname",0x20,&_LC192,&_LC191,&_LC190,"macaddr",&_LC188,&_LC187,"class",&_LC185,
               &_LC184,"status");
    seq_printf(param_1,
               "-------------------------------------------------------------------------------\n");
    if (*(char *)(param_2 + 0xfc) != '\0') {
      iVar12 = *(int *)(param_2 + 0xf8);
      if (iVar12 == 0) {
LAB_000188d8:
        if (param_1 == 0) goto LAB_000188dc;
      }
      else {
        if (*(char *)(iVar12 + 0x4630) == '\0') {
          local_44 = 0;
          local_40 = 0x20;
        }
        else {
          local_44 = *(undefined4 *)(iVar12 + 0x463c);
          local_40 = 0x52;
        }
        uVar22 = *(undefined4 *)(iVar12 + 0x4654);
        uVar1 = *(undefined1 *)(iVar12 + 0x476c);
        uVar23 = *(undefined4 *)(iVar12 + 0x4768);
        uVar2 = *(undefined1 *)(iVar12 + 0x4760);
        uVar3 = *(undefined1 *)(iVar12 + 0x4761);
        uVar4 = *(undefined1 *)(iVar12 + 0x4762);
        uVar5 = *(undefined1 *)(iVar12 + 0x4763);
        uVar6 = *(undefined1 *)(iVar12 + 0x4764);
        uVar7 = *(undefined1 *)(iVar12 + 0x4765);
        uVar13 = rtw_hal_get_port(iVar12);
        uVar9 = *(undefined1 *)(iVar12 + 0x6c8);
        uVar10 = *(undefined1 *)(iVar12 + 0x6c9);
        uVar11 = *(undefined1 *)(iVar12 + 0x6ca);
        uVar14 = rtw_get_op_class_by_chbw(uVar9,uVar10,uVar11);
        uVar8 = *(undefined1 *)(iVar12 + 0x4390);
        if (*(char *)(iVar12 + 0x4709) == '\0') {
          uVar24 = 0x20;
        }
        else {
          uVar24 = 0x65;
        }
        uVar25 = *(undefined4 *)(iVar12 + 0x437c);
        uVar26 = *(uint *)(iVar12 + 0x18);
        if ((uVar26 & 8) == 0) {
          if ((uVar26 & 0x10) == 0) {
            if ((uVar26 & 0x20) == 0) {
              if ((uVar26 & 0x40) == 0) {
                if ((uVar26 & 0x200) == 0) {
                  if ((int)uVar26 < 0) {
                    local_3c = " MONITOR";
                  }
                  else if ((uVar26 & 0x10000) == 0) {
                    local_3c = "";
                  }
                  else {
                    local_3c = " MP";
                  }
                }
                else {
                  local_3c = " MESH";
                }
              }
              else {
                local_3c = " ADHOC_M";
              }
            }
            else {
              local_3c = " ADHOC";
            }
          }
          else {
            if (*(int *)(iVar12 + 0x4374) == 3) {
              local_3c = " GO";
              goto LAB_00018b42;
            }
            local_3c = " AP";
          }
LAB_00018644:
          local_60 = &_LC161;
          if (*(int *)(iVar12 + 0x4374) != 1) {
            local_60 = &_LC1;
          }
        }
        else {
          if (*(int *)(iVar12 + 0x4374) != 2) {
            local_3c = " STA";
            goto LAB_00018644;
          }
          local_3c = " GC";
LAB_00018b42:
          local_60 = &_LC1;
        }
        iVar15 = rtw_chk_miracast_mode(iVar12,1);
        pcVar18 = " MSRC";
        if (iVar15 == 0) {
          pcVar18 = "";
        }
        iVar15 = rtw_chk_miracast_mode(iVar12,2);
        pcVar19 = " MSINK";
        if (iVar15 == 0) {
          pcVar19 = "";
        }
        uVar26 = *(uint *)(iVar12 + 0x18);
        pcVar16 = "";
        if ((uVar26 & 0x800) != 0) {
          pcVar16 = " SCAN";
        }
        pcVar29 = "";
        if ((uVar26 & 0x80) != 0) {
          pcVar29 = " LINKING";
        }
        pcVar30 = "";
        if ((uVar26 & 1) != 0) {
          pcVar30 = " ASOC";
        }
        pcVar31 = "";
        if ((uVar26 & 0x800000) != 0) {
          pcVar31 = " OPCH_SW";
        }
        puVar28 = &_LC1;
        if ((uVar26 & 0x100) != 0) {
          puVar28 = &_LC168;
        }
        iVar15 = rtw_cfg80211_get_is_roch(iVar12);
        pcVar32 = " ROCH";
        if (iVar15 == 0) {
          pcVar32 = "";
        }
        iVar15 = rtw_cfg80211_get_is_mgmt_tx(iVar12);
        pcVar27 = " MGMT_TX";
        if (iVar15 == 0) {
          pcVar27 = "";
        }
        pcVar20 = " SLEEP";
        if ((*(uint *)(iVar12 + 0x18) & 4) == 0) {
          pcVar20 = "";
        }
        seq_printf(param_1,
                   "%2d %-15s %c %3u %3u %3u %02x:%02x:%02x:%02x:%02x:%02x %4hhu %3u,%u,%u %5u %3u %c%3u %s%s%s%s%s%s%s%s%s%s%s%s \n"
                   ,0,local_44,local_40,uVar22,uVar1,uVar23,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,
                   uVar13,uVar9,uVar10,uVar11,uVar14,uVar8,uVar24,uVar25,local_3c,local_60,pcVar18,
                   pcVar19,pcVar16,pcVar29,pcVar30,pcVar31,puVar28,pcVar32,pcVar27,pcVar20);
      }
    }
    seq_printf(param_1,
               "-------------------------------------------------------------------------------\n");
    iVar12 = rtw_mi_get_ch_setting_union
                       (*(undefined4 *)(param_2 + 0xf8),local_29,&local_2a,&local_2b);
    if (iVar12 != 0) {
      uVar13 = rtw_get_op_class_by_chbw(local_29[0],local_2a,local_2b);
      seq_printf(param_1,"%55s %3u,%u,%u %5u\n","union:",local_29[0],local_2a,local_2b,uVar13);
    }
LAB_00018850:
    uVar26 = (uint)*(byte *)(param_2 + 0xa5c);
    seq_printf(param_1,"%55s %3u,%u,%u offch_state:%d\n","oper:",*(undefined1 *)(param_2 + 0xe8),
               *(undefined1 *)(param_2 + 0xe9),*(undefined1 *)(param_2 + 0xea),uVar26);
    if (*(char *)(param_2 + 0xaf7) == '\0') {
      return;
    }
    seq_printf(param_1,"%55s %3u,%u,%u","radar_detect:",*(char *)(param_2 + 0xaf7),
               *(undefined1 *)(param_2 + 0xaf8),*(undefined1 *)(param_2 + 0xaf9),uVar26);
    if (*(char *)(param_2 + 0xaf4) == '\0') {
LAB_00018a1e:
      iVar12 = param_2 + 0x668;
      uVar26 = rtw_rfctl_get_dfs_domain(iVar12);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (uVar26 < 4) {
            puVar28 = (&_rtw_dfs_regd_str)[uVar26];
          }
          else {
            puVar28 = _rtw_dfs_regd_str;
          }
          printk(&_LC209,puVar28,uVar26,uVar26);
        }
        rtw_get_ch_waiting_ms
                  (iVar12,*(undefined1 *)(param_2 + 0xaf7),*(undefined1 *)(param_2 + 0xaf8),
                   *(undefined1 *)(param_2 + 0xaf9),&local_34,&local_30);
        if ((local_34 != 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC211);
        }
        if ((local_30 == 0) || (rtw_drv_log_level == 0)) goto LAB_00018b70;
        printk(&_LC213,local_30);
      }
      else {
        if (uVar26 < 4) {
          puVar28 = (&_rtw_dfs_regd_str)[uVar26];
        }
        else {
          puVar28 = _rtw_dfs_regd_str;
        }
        seq_printf(param_1,", domain:%s(%u)",puVar28);
        rtw_get_ch_waiting_ms
                  (iVar12,*(undefined1 *)(param_2 + 0xaf7),*(undefined1 *)(param_2 + 0xaf8),
                   *(undefined1 *)(param_2 + 0xaf9),&local_34,&local_30);
        if (local_34 == 0) {
          if (local_30 == 0) goto LAB_00018a72;
        }
        else {
          seq_printf(param_1,", non_ocp:%d");
          if (local_30 == 0) goto LAB_00018a0e;
        }
        seq_printf(param_1,", cac:%d");
      }
LAB_00018a72:
      if (param_1 == 0) goto LAB_00018b70;
    }
    else {
      seq_printf(param_1,", by AP of STA link");
    }
LAB_00018a0e:
    seq_printf(param_1,&_LC106);
  }
  return;
}
