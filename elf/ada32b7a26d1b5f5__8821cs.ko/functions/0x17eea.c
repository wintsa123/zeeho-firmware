// 功能：实现 dump_adapters_status：输出日志或调试信息；调用 dump_mi_status、printk、rtw_hal_get_port、rtw_get_op_class_by_chbw、rtw_chk_miracast_mode，使用字符串 "%s%sRTW: [AP] p0 tsf sync port = %d "，并访问全局量 LAB_0001803a，根据条件分支处理。
// 名称：dump_adapters_status
// 地址：0x17eea
// 组件：8821cs.ko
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
        (printk("%s%sRTW: [AP] p0 tsf sync port = %d\n",&_LC1,&_LC1,*(undefined1 *)(param_2 + 0x119)
               ), rtw_drv_log_level == 0)) ||
       (printk("%s%sRTW: [AP] p0 tsf timer offset = %d\n",&_LC1,&_LC1,
               *(undefined1 *)(param_2 + 0x11a)), rtw_drv_log_level == 0)) {
LAB_0001803a:
      if (*(char *)(param_2 + 0x108) != '\0') {
LAB_00018214:
        iVar12 = *(int *)(param_2 + 0x104);
        if (iVar12 == 0) goto LAB_000188de;
        if (rtw_drv_log_level == 0) goto LAB_000188e2;
        if (*(char *)(iVar12 + 0x4698) == '\0') {
          local_98 = 0x20;
          local_94 = 0;
        }
        else {
          local_94 = *(undefined4 *)(iVar12 + 0x46a4);
          local_98 = 0x52;
        }
        uVar22 = *(undefined4 *)(iVar12 + 0x46bc);
        uVar1 = *(undefined1 *)(iVar12 + 0x47d4);
        uVar23 = *(undefined4 *)(iVar12 + 0x47d0);
        uVar2 = *(undefined1 *)(iVar12 + 0x47c8);
        uVar3 = *(undefined1 *)(iVar12 + 0x47c9);
        uVar4 = *(undefined1 *)(iVar12 + 0x47ca);
        uVar5 = *(undefined1 *)(iVar12 + 0x47cb);
        uVar6 = *(undefined1 *)(iVar12 + 0x47cc);
        uVar7 = *(undefined1 *)(iVar12 + 0x47cd);
        uVar13 = rtw_hal_get_port(iVar12);
        uVar9 = *(undefined1 *)(iVar12 + 0x710);
        uVar10 = *(undefined1 *)(iVar12 + 0x711);
        uVar11 = *(undefined1 *)(iVar12 + 0x712);
        uVar14 = rtw_get_op_class_by_chbw(uVar9,uVar10,uVar11);
        uVar8 = *(undefined1 *)(iVar12 + 0x43f8);
        if (*(char *)(iVar12 + 0x4771) == '\0') {
          uVar24 = 0x20;
        }
        else {
          uVar24 = 0x65;
        }
        uVar25 = *(undefined4 *)(iVar12 + 0x43e4);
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
            if (*(int *)(iVar12 + 0x43dc) == 3) {
              pcVar18 = " GO";
              goto LAB_00018b2a;
            }
            pcVar18 = " AP";
          }
LAB_00018338:
          puVar28 = &_LC137;
          if (*(int *)(iVar12 + 0x43dc) != 1) {
            puVar28 = &_LC1;
          }
        }
        else {
          if (*(int *)(iVar12 + 0x43dc) != 2) {
            pcVar18 = " STA";
            goto LAB_00018338;
          }
          pcVar18 = " GC";
LAB_00018b2a:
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
          puVar21 = &_LC144;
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
        goto LAB_000188e2;
      }
    }
    else {
      iVar12 = ATOMIC_READ(param_2 + 4);
      puVar28 = &_LC1;
      if (iVar12 == 1) {
        puVar28 = &_LC128;
      }
      iVar12 = ATOMIC_READ(param_2 + 8);
      puVar21 = &_LC129;
      if (iVar12 != 1) {
        puVar21 = &_LC1;
      }
      printk("%s%sRTW: dev status:%s%s\n\n",&_LC1,&_LC1,puVar28,puVar21);
      if (rtw_drv_log_level == 0) goto LAB_0001803a;
      pcVar29 = "status";
      puVar37 = &_LC160;
      puVar36 = &_LC161;
      pcVar16 = "class";
      puVar35 = &_LC163;
      puVar34 = &_LC164;
      pcVar19 = "macaddr";
      puVar33 = &_LC166;
      puVar21 = &_LC167;
      puVar28 = &_LC168;
      uVar13 = 0x20;
      pcVar18 = "ifname";
      printk("%s%sRTW: %-2s %-15s %c %-3s %-3s %-3s %-17s %-4s %-7s %-5s %-3s %-4s %s\n",&_LC1,&_LC1
             ,&_LC157,"ifname",0x20,&_LC168,&_LC167,&_LC166,"macaddr",&_LC164,&_LC163,"class",
             &_LC161,&_LC160,"status");
      if (rtw_drv_log_level == 0) goto LAB_0001803a;
      printk("%s%sRTW: -------------------------------------------------------------------------------\n"
             ,&_LC1,&_LC1,rtw_drv_log_level,pcVar18,uVar13,puVar28,puVar21,puVar33,pcVar19,puVar34,
             puVar35,pcVar16,puVar36,puVar37,pcVar29);
      if (*(char *)(param_2 + 0x108) != '\0') goto LAB_00018214;
LAB_000188e2:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: -------------------------------------------------------------------------------\n"
               ,&_LC1,&_LC1);
      }
    }
    iVar12 = rtw_mi_get_ch_setting_union
                       (*(undefined4 *)(param_2 + 0x104),local_29,&local_2a,&local_2b);
    if (iVar12 == 0) {
      if (param_1 != 0) goto LAB_00018856;
    }
    else if (rtw_drv_log_level != 0) {
      uVar13 = rtw_get_op_class_by_chbw(local_29[0],local_2a,local_2b);
      printk("%s%sRTW: %55s %3u,%u,%u %5u\n",&_LC1,&_LC1,"union:",local_29[0],local_2a,local_2b,
             uVar13);
    }
    if (rtw_drv_log_level == 0) {
      if (*(char *)(param_2 + 0xafb) == '\0') {
        return;
      }
    }
    else {
      uVar26 = (uint)*(byte *)(param_2 + 0xa64);
      printk("%s%sRTW: %55s %3u,%u,%u offch_state:%d\n",&_LC1,&_LC1,"oper:",
             *(undefined1 *)(param_2 + 0xf4),*(undefined1 *)(param_2 + 0xf5),
             *(undefined1 *)(param_2 + 0xf6),uVar26);
      if (*(char *)(param_2 + 0xafb) == '\0') {
        return;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %55s %3u,%u,%u",&_LC1,&_LC1,"radar_detect:",*(char *)(param_2 + 0xafb),
               *(undefined1 *)(param_2 + 0xafc),*(undefined1 *)(param_2 + 0xafd),uVar26);
      }
    }
    if (*(char *)(param_2 + 0xaf8) == '\0') goto LAB_00018a24;
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk(&_LC183);
LAB_00018b76:
    if (rtw_drv_log_level != 0) {
      printk(&_LC87);
    }
  }
  else {
    seq_printf(param_1,"[AP] p0 tsf sync port = %d\n",*(undefined1 *)(param_2 + 0x119));
    seq_printf(param_1,"[AP] p0 tsf timer offset = %d\n",*(undefined1 *)(param_2 + 0x11a));
    iVar12 = ATOMIC_READ(param_2 + 4);
    puVar28 = &_LC1;
    if (iVar12 == 1) {
      puVar28 = &_LC128;
    }
    iVar12 = ATOMIC_READ(param_2 + 8);
    puVar21 = &_LC129;
    if (iVar12 != 1) {
      puVar21 = &_LC1;
    }
    seq_printf(param_1,"dev status:%s%s\n\n",puVar28,puVar21);
    seq_printf(param_1,"%-2s %-15s %c %-3s %-3s %-3s %-17s %-4s %-7s %-5s %-3s %-4s %s\n",&_LC157,
               "ifname",0x20,&_LC168,&_LC167,&_LC166,"macaddr",&_LC164,&_LC163,"class",&_LC161,
               &_LC160,"status");
    seq_printf(param_1,
               "-------------------------------------------------------------------------------\n");
    if (*(char *)(param_2 + 0x108) != '\0') {
      iVar12 = *(int *)(param_2 + 0x104);
      if (iVar12 == 0) {
LAB_000188de:
        if (param_1 == 0) goto LAB_000188e2;
      }
      else {
        if (*(char *)(iVar12 + 0x4698) == '\0') {
          local_44 = 0;
          local_40 = 0x20;
        }
        else {
          local_44 = *(undefined4 *)(iVar12 + 0x46a4);
          local_40 = 0x52;
        }
        uVar22 = *(undefined4 *)(iVar12 + 0x46bc);
        uVar1 = *(undefined1 *)(iVar12 + 0x47d4);
        uVar23 = *(undefined4 *)(iVar12 + 0x47d0);
        uVar2 = *(undefined1 *)(iVar12 + 0x47c8);
        uVar3 = *(undefined1 *)(iVar12 + 0x47c9);
        uVar4 = *(undefined1 *)(iVar12 + 0x47ca);
        uVar5 = *(undefined1 *)(iVar12 + 0x47cb);
        uVar6 = *(undefined1 *)(iVar12 + 0x47cc);
        uVar7 = *(undefined1 *)(iVar12 + 0x47cd);
        uVar13 = rtw_hal_get_port(iVar12);
        uVar9 = *(undefined1 *)(iVar12 + 0x710);
        uVar10 = *(undefined1 *)(iVar12 + 0x711);
        uVar11 = *(undefined1 *)(iVar12 + 0x712);
        uVar14 = rtw_get_op_class_by_chbw(uVar9,uVar10,uVar11);
        uVar8 = *(undefined1 *)(iVar12 + 0x43f8);
        if (*(char *)(iVar12 + 0x4771) == '\0') {
          uVar24 = 0x20;
        }
        else {
          uVar24 = 0x65;
        }
        uVar25 = *(undefined4 *)(iVar12 + 0x43e4);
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
            if (*(int *)(iVar12 + 0x43dc) == 3) {
              local_3c = " GO";
              goto LAB_00018b48;
            }
            local_3c = " AP";
          }
LAB_0001864a:
          local_60 = &_LC137;
          if (*(int *)(iVar12 + 0x43dc) != 1) {
            local_60 = &_LC1;
          }
        }
        else {
          if (*(int *)(iVar12 + 0x43dc) != 2) {
            local_3c = " STA";
            goto LAB_0001864a;
          }
          local_3c = " GC";
LAB_00018b48:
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
          puVar28 = &_LC144;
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
                       (*(undefined4 *)(param_2 + 0x104),local_29,&local_2a,&local_2b);
    if (iVar12 != 0) {
      uVar13 = rtw_get_op_class_by_chbw(local_29[0],local_2a,local_2b);
      seq_printf(param_1,"%55s %3u,%u,%u %5u\n","union:",local_29[0],local_2a,local_2b,uVar13);
    }
LAB_00018856:
    uVar26 = (uint)*(byte *)(param_2 + 0xa64);
    seq_printf(param_1,"%55s %3u,%u,%u offch_state:%d\n","oper:",*(undefined1 *)(param_2 + 0xf4),
               *(undefined1 *)(param_2 + 0xf5),*(undefined1 *)(param_2 + 0xf6),uVar26);
    if (*(char *)(param_2 + 0xafb) == '\0') {
      return;
    }
    seq_printf(param_1,"%55s %3u,%u,%u","radar_detect:",*(char *)(param_2 + 0xafb),
               *(undefined1 *)(param_2 + 0xafc),*(undefined1 *)(param_2 + 0xafd),uVar26);
    if (*(char *)(param_2 + 0xaf8) == '\0') {
LAB_00018a24:
      iVar12 = param_2 + 0x670;
      uVar26 = rtw_rfctl_get_dfs_domain(iVar12);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (uVar26 < 4) {
            puVar28 = (&_rtw_dfs_regd_str)[uVar26];
          }
          else {
            puVar28 = _rtw_dfs_regd_str;
          }
          printk(&_LC185,puVar28,uVar26,uVar26);
        }
        rtw_get_ch_waiting_ms
                  (iVar12,*(undefined1 *)(param_2 + 0xafb),*(undefined1 *)(param_2 + 0xafc),
                   *(undefined1 *)(param_2 + 0xafd),&local_34,&local_30);
        if ((local_34 != 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC187);
        }
        if ((local_30 == 0) || (rtw_drv_log_level == 0)) goto LAB_00018b76;
        printk(&_LC189,local_30);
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
                  (iVar12,*(undefined1 *)(param_2 + 0xafb),*(undefined1 *)(param_2 + 0xafc),
                   *(undefined1 *)(param_2 + 0xafd),&local_34,&local_30);
        if (local_34 == 0) {
          if (local_30 == 0) goto LAB_00018a78;
        }
        else {
          seq_printf(param_1,", non_ocp:%d");
          if (local_30 == 0) goto LAB_00018a14;
        }
        seq_printf(param_1,", cac:%d");
      }
LAB_00018a78:
      if (param_1 == 0) goto LAB_00018b76;
    }
    else {
      seq_printf(param_1,", by AP of STA link");
    }
LAB_00018a14:
    seq_printf(param_1,&_LC88);
  }
  return;
}
