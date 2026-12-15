// 功能：实现 rtw_ap_chbw_decision：处理相关业务逻辑；调用 printk、rtw_mi_status_by_ifbmp、rtw_ies_get_chbw、warn_slowpath_null、rtw_rfctl_dfs_domain_unknown，使用字符串 "%s%sRTW: %s ifbmp:0x%02x excl_ifbmp:0x%02x re…"，并访问全局量 LAB_0005367e，根据条件分支处理。
// 名称：rtw_ap_chbw_decision
// 地址：0x53180
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_ap_chbw_decision
               (int param_1,uint param_2,uint param_3,uint param_4,char param_5,char param_6,
               char *param_7,byte *param_8,char *param_9,undefined1 *param_10,char *param_11)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  bool bVar15;
  char local_54;
  char local_53;
  char local_52;
  undefined1 uStack_51;
  char local_50;
  char local_4f;
  char local_4e;
  undefined1 auStack_41 [3];
  char local_3e;
  char local_31;
  byte local_30;
  char local_2f [11];

  uVar12 = (uint)param_5;
  iVar5 = *(int *)(param_1 + 0x14);
  iVar4 = iVar5 + 0x68c;
  local_2f[6] = 0;
  local_2f[5] = 0;
  local_2f[4] = 0;
  local_2f[3] = 0;
  local_2f[2] = 0;
  local_2f[1] = 0;
  local_2f[0] = '\0';
  local_30 = 0;
  local_31 = '\0';
  uVar7 = ~(param_2 | param_3) & 0xff;
  *param_11 = '\0';
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s ifbmp:0x%02x excl_ifbmp:0x%02x req:%d,%d,%d\n",&_LC2,&_LC2,
           "rtw_ap_chbw_decision",param_2,param_3,param_4,uVar12,(int)param_6);
  }
  rtw_mi_status_by_ifbmp(iVar5,param_2,auStack_41);
  rtw_mi_status_by_ifbmp(iVar5,uVar7,&uStack_51);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s others ld_sta_num:%u, lg_sta_num:%u, ap_num:%u, mesh_num:%u\n",&_LC2,&_LC2,
           "rtw_ap_chbw_decision",local_50,local_4f,local_4e,0);
  }
  if (*(char *)(iVar5 + 0x108) != '\0') {
    uVar8 = 0;
    do {
      if (((param_2 >> (uVar8 & 0xff) & 1) != 0) &&
         (iVar6 = *(int *)(iVar5 + 0x104 + uVar8 * 4), iVar6 != 0)) {
        if (*(char *)(iVar6 + 0xb90) == '\x01') {
          iVar14 = 0;
        }
        else {
          iVar14 = 0xc;
        }
        rtw_ies_get_chbw(iVar6 + 0xc12 + iVar14,*(int *)(iVar6 + 0xc0e) - iVar14,
                         local_2f + uVar8 + 6,local_2f + uVar8 + 5,local_2f + uVar8 + 4,1,1);
        if (param_4 == 0) {
          local_2f[uVar8 + 3] = local_2f[uVar8 + 6];
          local_2f[uVar8 + 2] = local_2f[uVar8 + 5];
          local_2f[uVar8 + 1] = local_2f[uVar8 + 4];
        }
        else {
          if ((int)param_4 < 0) {
            cVar1 = local_2f[uVar8 + 6];
          }
          else {
            cVar1 = (char)param_4;
          }
          local_2f[uVar8 + 3] = cVar1;
          if ((int)uVar12 < 0) {
            if (uVar12 == 0xfffffffe) {
              cVar1 = *(char *)(iVar6 + 0x6c6);
            }
            else {
              cVar1 = local_2f[uVar8 + 5];
            }
            local_2f[uVar8 + 2] = cVar1;
          }
          else {
            local_2f[uVar8 + 2] = param_5;
          }
          if (param_6 < 0) {
            cVar1 = local_2f[uVar8 + 4];
          }
          else {
            cVar1 = param_6;
          }
          local_2f[uVar8 + 1] = cVar1;
        }
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)(uint)*(byte *)(iVar5 + 0x108));
  }
  if ((local_50 == '\0' && local_4f == '\0') && local_4e == '\0') {
LAB_0005367e:
    *param_10 = 1;
    if ((int)param_4 < 0) {
LAB_0005374e:
      bVar15 = param_4 == 0xfffffffe;
      uVar7 = uVar12 & ~((int)uVar12 >> 0x1f) & 0xff;
      cVar1 = '\0';
      if (*(char *)(iVar5 + 0x108) != '\0') {
        cVar1 = '\0';
        uVar8 = 0;
        do {
          if (((param_2 >> (uVar8 & 0xff) & 1) != 0) &&
             (iVar4 = *(int *)(iVar5 + 0x104 + uVar8 * 4), iVar4 != 0)) {
            if ((int)uVar12 < 0) {
              if (uVar12 == 0xfffffffe) {
                bVar3 = *(byte *)(iVar4 + 0x6c6);
              }
              else {
                bVar3 = local_2f[uVar8 + 5];
              }
              if (uVar7 < bVar3) {
                uVar7 = (uint)bVar3;
              }
            }
            if (local_3e == '\0') {
              if (cVar1 == '\0') {
                cVar1 = local_2f[uVar8 + 6];
              }
              else if (local_2f[uVar8 + 6] != cVar1) {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x13dc);
              }
            }
            else if (cVar1 == '\0') {
              cVar1 = *(char *)(iVar4 + 0x710);
            }
            else if (*(char *)(iVar4 + 0x710) != cVar1) {
              warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x13d7);
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)(uint)*(byte *)(iVar5 + 0x108));
      }
      uVar12 = param_4 & ~((int)param_4 >> 0x1f) & 0xff;
      iVar6 = *(int *)(param_1 + 0x14);
      iVar14 = iVar6 + 0x670;
      iVar4 = rtw_rfctl_dfs_domain_unknown(iVar14);
      if (iVar4 == 0) {
        if (*(char *)(iVar6 + 0xafa) != '\0') {
          if (*(char *)(iVar6 + 0xb0d) != '\0') {
            iVar4 = rtw_choose_shortest_waiting_ch
                              (iVar14,uVar12,uVar7,local_2f,&local_30,&local_31,2,0,cVar1,bVar15,0);
            if (iVar4 != 0) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s choose 5G DFS channel for debug\n",&_LC2,&_LC2,
                       "rtw_ap_chbw_decision");
              }
              goto LAB_000539ee;
            }
            if (*(char *)(iVar6 + 0xafa) == '\0') goto LAB_000537f2;
          }
          if (((*(uint *)(iVar6 + 0xb08) & 0xffff00) != 0) &&
             (iVar4 = rtw_choose_shortest_waiting_ch
                                (iVar14,uVar12,uVar7,local_2f,&local_30,&local_31,
                                 *(undefined1 *)(iVar6 + 0xb09),*(undefined1 *)(iVar6 + 0xb0a),cVar1
                                 ,bVar15,0), iVar4 != 0)) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s choose with dfs_ch_sel_ e_flags:0x%02x d_flags:0x%02x for debug\n"
                     ,&_LC2,&_LC2,"rtw_ap_chbw_decision",*(undefined1 *)(iVar6 + 0xb09),
                     *(undefined1 *)(iVar6 + 0xb0a));
            }
            goto LAB_000539ee;
          }
        }
LAB_000537f2:
        iVar4 = rtw_choose_shortest_waiting_ch
                          (iVar14,uVar12,uVar7,local_2f,&local_30,&local_31,0,0,cVar1,bVar15,0);
      }
      else {
        iVar4 = rtw_choose_shortest_waiting_ch
                          (iVar14,uVar12,uVar7,local_2f,&local_30,&local_31,0,2,cVar1,bVar15,0);
      }
      if (iVar4 == 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s no available channel\n",&_LC2,&_LC2,"rtw_ap_chbw_decision");
        }
        return 0;
      }
    }
    else {
      if (*(char *)(iVar5 + 0x108) != '\0') {
        uVar7 = 0;
        do {
          if (((param_2 >> (uVar7 & 0xff) & 1) != 0) && (*(int *)(iVar5 + 0x104 + uVar7 * 4) != 0))
          {
            if (local_2f[0] == '\0') {
              local_2f[0] = local_2f[uVar7 + 3];
              local_30 = local_2f[uVar7 + 2];
              local_31 = local_2f[uVar7 + 1];
              rtw_adjust_chbw(param_1,local_2f[0],&local_30,&local_31);
              rtw_get_offset_by_chbw(local_2f[0],local_30,&local_31);
            }
            else {
              local_54 = local_2f[uVar7 + 3];
              local_53 = local_2f[uVar7 + 2];
              local_52 = local_2f[uVar7 + 1];
              rtw_adjust_chbw(param_1,local_54,&local_53,&local_52);
              rtw_get_offset_by_chbw(local_54,local_53,&local_52);
              iVar6 = rtw_is_chbw_grouped(local_2f[0],local_30,local_31,local_54,local_53,local_52);
              if (iVar6 == 0) {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x13a1);
              }
              rtw_sync_chbw(&local_54,&local_53,&local_52,local_2f,&local_30,&local_31);
            }
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < (int)(uint)*(byte *)(iVar5 + 0x108));
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s ifbmp:0x%02x tmp union:%u,%u,%u\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",
               param_2,local_2f[0],local_30,local_31);
      }
      cVar1 = local_2f[0];
      iVar14 = *(int *)(param_1 + 0x14);
      iVar11 = iVar14 + 0x68c;
      iVar6 = rtw_chset_search_ch(iVar11,local_2f[0]);
      if (iVar6 < 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s ch:%u doesn\'t fit in chplan\n",&_LC2,&_LC2,
                 "rtw_ap_chbw_decision",cVar1);
        }
LAB_00053742:
        if (0 < (int)param_4) {
          return 0;
        }
        goto LAB_0005374e;
      }
      if ((*(byte *)(iVar11 + iVar6 * 0x10 + 2) & 1) != 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s ch:%u is passive\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",cVar1);
        }
        goto LAB_00053742;
      }
      rtw_adjust_chbw(param_1,cVar1,&local_30,&local_31);
      iVar6 = rtw_get_offset_by_chbw(cVar1,local_30,&local_31);
      iVar14 = iVar14 + 0x670;
      if (iVar6 == 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s %u,%u has no valid offset\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",
                 cVar1,local_30);
        }
        goto LAB_00053742;
      }
      do {
        iVar6 = rtw_chset_is_chbw_valid(iVar11,cVar1,local_30,local_31,0,0);
        if ((iVar6 != 0) &&
           ((iVar6 = rtw_rfctl_dfs_domain_unknown(iVar14), iVar6 == 0 ||
            (iVar6 = rtw_chset_is_dfs_chbw(iVar11,cVar1,local_30,local_31), iVar6 == 0))))
        goto LAB_000539b4;
      } while ((local_30 != 0) &&
              (bVar3 = local_30 - 1, bVar15 = local_30 != 1, local_30 = bVar3, bVar15));
      local_31 = '\0';
LAB_000539b4:
      iVar6 = rtw_rfctl_dfs_domain_unknown(iVar14);
      if ((iVar6 != 0) &&
         (iVar6 = rtw_chset_is_dfs_chbw(iVar11,cVar1,local_30,local_31), iVar6 != 0)) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s DFS channel %u can\'t be used\n",&_LC2,&_LC2,
                 "rtw_ap_chbw_decision",cVar1);
        }
        goto LAB_00053742;
      }
      iVar4 = rtw_chset_is_chbw_non_ocp(iVar4,local_2f[0],local_30,local_31);
      if (iVar4 != 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s DFS channel %u,%u under non ocp\n",&_LC2,&_LC2,
                 "rtw_ap_chbw_decision",local_2f[0],local_30);
        }
        uVar7 = uVar12;
        if ((int)uVar12 >= 0) {
          uVar7 = param_4;
        }
        if (uVar7 == 0 || ((int)uVar12 < 0 || (int)param_4 < 0)) goto LAB_0005374e;
      }
    }
LAB_000539ee:
    bVar3 = *(byte *)(iVar5 + 0x108);
    if (bVar3 != 0) {
      pbVar2 = (byte *)(local_2f + 2);
      uVar7 = 0;
      do {
        if (((param_2 >> (uVar7 & 0xff) & 1) != 0) && (*(int *)(iVar5 + 0x104 + uVar7 * 4) != 0)) {
          local_2f[uVar7 + 3] = local_2f[0];
          if (local_30 < *pbVar2) {
            *pbVar2 = local_30;
          }
          if (*pbVar2 == 0) {
            local_2f[uVar7 + 1] = '\0';
          }
          else {
            local_2f[uVar7 + 1] = local_31;
          }
        }
        uVar7 = uVar7 + 1;
        pbVar2 = pbVar2 + 1;
      } while ((int)uVar7 < (int)(uint)bVar3);
    }
    *param_11 = '\x01';
LAB_00053536:
    if (*(char *)(iVar5 + 0x108) != '\0') {
      uVar7 = 0;
      do {
        if (((param_2 >> (uVar7 & 0xff) & 1) != 0) &&
           (iVar4 = *(int *)(iVar5 + 0x104 + uVar7 * 4), iVar4 != 0)) {
          uVar12 = *(uint *)(iVar4 + 0x18);
          if ((uVar12 & 1) == 0) {
            if (3 < rtw_drv_log_level) {
              pcVar9 = " OPCH_SW";
              if ((uVar12 & 0x800000) == 0) {
                pcVar9 = "";
              }
              printk("%s%sRTW: %s(%s) %u,%u,%u => %u,%u,%u%s\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",
                     *(undefined4 *)(iVar4 + 0x46a4),local_2f[uVar7 + 6],local_2f[uVar7 + 5],
                     local_2f[uVar7 + 4],local_2f[uVar7 + 3],local_2f[uVar7 + 2],local_2f[uVar7 + 1]
                     ,pcVar9);
            }
          }
          else if (3 < rtw_drv_log_level) {
            pcVar9 = " OPCH_SW";
            if ((uVar12 & 0x800000) == 0) {
              pcVar9 = "";
            }
            printk("%s%sRTW: %s(%s) %u,%u,%u => %u,%u,%u%s\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",
                   *(undefined4 *)(iVar4 + 0x46a4),*(undefined1 *)(iVar4 + 0x710),
                   *(undefined1 *)(iVar4 + 0x711),*(undefined1 *)(iVar4 + 0x712),local_2f[uVar7 + 3]
                   ,local_2f[uVar7 + 2],local_2f[uVar7 + 1],pcVar9);
          }
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)(uint)*(byte *)(iVar5 + 0x108));
      uVar7 = 0;
      if (*(byte *)(iVar5 + 0x108) != 0) {
        pcVar13 = local_2f + 3;
        pcVar10 = local_2f + 2;
        pcVar9 = local_2f;
        uVar7 = 0;
        uVar12 = 0;
        do {
          pcVar9 = pcVar9 + 1;
          if (((param_2 >> (uVar12 & 0xff) & 1) != 0) &&
             (iVar4 = *(int *)(iVar5 + 0x104 + uVar12 * 4), iVar4 != 0)) {
            if ((local_2f[uVar12 + 6] != *pcVar13) ||
               ((local_2f[uVar12 + 5] != *pcVar10 || (local_2f[uVar12 + 4] != *pcVar9)))) {
              uVar7 = uVar7 | 1 << (uVar12 & 0xff) & 0xffU;
            }
            if (((*(uint *)(iVar4 + 0x18) & 1) != 0) &&
               ((((*(char *)(iVar4 + 0x710) != *pcVar13 || (*(char *)(iVar4 + 0x711) != *pcVar10))
                 || (*(char *)(iVar4 + 0x712) != *pcVar9)) &&
                ((iVar6 = rtw_linked_check(iVar4), iVar6 == 1 && (*(char *)(iVar5 + 0xace) == '\0'))
                )))) {
              rtw_sta_flush(iVar4,0);
            }
            *(char *)(iVar4 + 0x710) = *pcVar13;
            *(char *)(iVar4 + 0x711) = *pcVar10;
            *(char *)(iVar4 + 0x712) = *pcVar9;
            rtw_ap_update_bss_chbw(iVar4,iVar4 + 0xb86,*pcVar13,*pcVar10,*pcVar9);
          }
          uVar12 = uVar12 + 1;
          pcVar13 = pcVar13 + 1;
          pcVar10 = pcVar10 + 1;
        } while ((int)uVar12 < (int)(uint)*(byte *)(iVar5 + 0x108));
      }
      goto LAB_00053618;
    }
  }
  else {
    iVar6 = rtw_mi_get_ch_setting_union_by_ifbmp(iVar5,uVar7,local_2f,&local_30,&local_31);
    if (iVar6 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x1304);
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s others union:%u,%u,%u\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",local_2f[0],
             local_30,local_31);
    }
    if (local_4f == '\0') {
      if (local_4e == '\0' && local_50 == '\0') goto LAB_0005367e;
LAB_000534ae:
      if (*(char *)(iVar5 + 0x108) != '\0') {
        uVar7 = 0;
        do {
          if (((param_2 >> (uVar7 & 0xff) & 1) != 0) &&
             (iVar6 = *(int *)(iVar5 + 0x104 + uVar7 * 4), iVar6 != 0)) {
            rtw_adjust_chbw(iVar6,local_2f[0],local_2f + uVar7 + 2,local_2f + uVar7 + 1);
            if ((param_4 == 0) &&
               (((local_30 < (byte)local_2f[uVar7 + 2] &&
                 (iVar6 = rtw_chset_is_dfs_chbw(iVar4,local_2f[0],local_30,local_31), iVar6 != 0))
                && (local_2f[uVar7 + 2] = local_30, local_30 == 0)))) {
              local_2f[uVar7 + 1] = '\0';
            }
            rtw_chset_sync_chbw(iVar4,local_2f + uVar7 + 3,local_2f + uVar7 + 2,local_2f + uVar7 + 1
                                ,local_2f,&local_30,&local_31,1,0);
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < (int)(uint)*(byte *)(iVar5 + 0x108));
      }
      *param_11 = '\x01';
      goto LAB_00053536;
    }
    if (local_50 != '\0') goto LAB_000534ae;
    if (*(char *)(iVar5 + 0x108) != '\0') {
      pcVar9 = local_2f + 3;
      uVar7 = 0;
      do {
        if (((param_2 >> (uVar7 & 0xff) & 1) != 0) &&
           (iVar6 = *(int *)(iVar5 + 0x104 + uVar7 * 4), iVar6 != 0)) {
          rtw_adjust_chbw(iVar6,*pcVar9,local_2f + uVar7 + 2,local_2f + uVar7 + 1);
          iVar14 = rtw_is_chbw_grouped(local_2f[0],local_30,local_31,*pcVar9,local_2f[uVar7 + 2],
                                       local_2f[uVar7 + 1]);
          if (iVar14 == 0) {
            *(uint *)(iVar6 + 0x18) = *(uint *)(iVar6 + 0x18) | 0x800000;
            rtw_mi_update_iface_status((uint *)(iVar6 + 0x18),0x800000);
          }
          else {
            rtw_chset_sync_chbw(iVar4,pcVar9,local_2f + uVar7 + 2,local_2f + uVar7 + 1,local_2f,
                                &local_30,&local_31,1,0);
            *param_11 = '\x01';
            *param_10 = 1;
          }
        }
        uVar7 = uVar7 + 1;
        pcVar9 = pcVar9 + 1;
      } while ((int)uVar7 < (int)(uint)*(byte *)(iVar5 + 0x108));
      goto LAB_00053536;
    }
  }
  uVar7 = 0;
LAB_00053618:
  if ((local_2f[0] != '\0') && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s union:%u,%u,%u\n",&_LC2,&_LC2,"rtw_ap_chbw_decision",local_2f[0],local_30,
           local_31);
  }
  if (*param_11 != '\0') {
    rtw_mi_update_union_chan_inf(param_1,local_2f[0],local_31,local_30);
    *param_7 = local_2f[0];
    *param_8 = local_30;
    *param_9 = local_31;
  }
  iVar4 = rtw_mi_check_fwstate(param_1,0x800);
  if (iVar4 != 0) {
    *param_11 = '\0';
  }
  return uVar7;
}
