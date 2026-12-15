// 功能：实现 cfg80211_rtw_channel_switch：处理相关业务逻辑；调用 rtw_mi_get_ap_mesh_ifbmp、rtw_ch2freq、printk、warn_slowpath_null、rtw_get_offset_by_chbw，使用字符串 "%s%sRTW: invalid channel:%d "，按多分支选择处理路径，包含循环遍历。
// 名称：cfg80211_rtw_channel_switch
// 地址：0x798a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_channel_switch(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  byte local_29 [5];

  local_29[0] = 0;
  iVar15 = *(int *)(param_2 + 0x480);
  iVar17 = *(int *)(iVar15 + 0x14);
  iVar4 = rtw_mi_get_ap_mesh_ifbmp(iVar15);
  uVar5 = 0;
  if (param_3 != (int *)0x0) {
    iVar12 = *param_3;
    uVar5 = 0;
    if (iVar12 != 0) {
      uVar6 = rtw_ch2freq(*(undefined2 *)(iVar12 + 6));
      if (uVar6 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: invalid channel:%d\n",&_LC1,&_LC1,*(undefined2 *)(iVar12 + 6));
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x14a);
        local_34 = 0;
        uVar6 = 0;
        local_3c = 0;
      }
      else {
        switch(param_3[1]) {
        case 0:
          local_29[0] = 0;
          uVar6 = (uint)*(byte *)(iVar12 + 6);
          local_34 = 0;
          local_3c = 0;
          break;
        case 1:
          local_29[0] = 0;
          uVar6 = (uint)*(byte *)(iVar12 + 6);
          local_34 = 1;
          local_3c = 0;
          break;
        case 2:
          if ((uint)param_3[2] < uVar6) {
            local_29[0] = 2;
          }
          else {
            local_29[0] = 1;
          }
          iVar13 = rtw_get_offset_by_chbw(*(undefined1 *)(iVar12 + 6),1,local_29);
          if (iVar13 == 0) {
            local_34 = 1;
            local_3c = 1;
            uVar6 = 0;
          }
          else {
            uVar6 = (uint)*(byte *)(iVar12 + 6);
            local_34 = 1;
            local_3c = 1;
          }
          break;
        case 3:
          iVar13 = rtw_get_offset_by_chbw(*(undefined1 *)(iVar12 + 6),2,local_29);
          if (iVar13 == 0) {
            local_34 = 1;
            local_3c = 2;
            uVar6 = 0;
          }
          else {
            uVar6 = (uint)*(byte *)(iVar12 + 6);
            local_34 = 1;
            local_3c = 2;
          }
          break;
        default:
          local_29[0] = 0;
          if (3 < rtw_drv_log_level) {
            switch(param_3[1]) {
            case 0:
              pcVar10 = "20_NOHT";
              break;
            case 1:
              pcVar10 = "20";
              break;
            case 2:
              pcVar10 = "40";
              break;
            case 3:
              pcVar10 = "80";
              break;
            case 4:
              pcVar10 = "80+80";
              break;
            case 5:
              pcVar10 = "160";
              break;
            case 6:
              pcVar10 = "5";
              break;
            case 7:
              pcVar10 = "10";
              break;
            default:
              pcVar10 = "INVALID";
            }
            printk("%s%sRTW: unsupported cwidth:%s\n",&_LC1,&_LC1,pcVar10);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/ioctl_cfg80211.c",0x179);
          local_34 = 0;
          uVar6 = 0;
          local_3c = 0;
          break;
        case 5:
          iVar13 = rtw_get_offset_by_chbw(*(undefined1 *)(iVar12 + 6),3,local_29);
          if (iVar13 == 0) {
            local_34 = 1;
            local_3c = 3;
            uVar6 = 0;
          }
          else {
            uVar6 = (uint)*(byte *)(iVar12 + 6);
            local_34 = 1;
            local_3c = 3;
          }
        }
      }
      uVar16 = (uint)local_29[0];
      iVar12 = rtw_mi_get_ld_sta_ifbmp(iVar15);
      iVar13 = *(int *)(iVar15 + 0x14);
      uVar14 = (uint)*(byte *)(iVar13 + 0xf0);
      if (uVar14 == 0) {
        uVar14 = (uint)*(byte *)(iVar13 + 0xf3);
        bVar2 = *(byte *)(iVar13 + 0xf4);
        bVar3 = *(byte *)(iVar13 + 0xf5);
      }
      else {
        bVar2 = *(byte *)(iVar13 + 0xf1);
        bVar3 = *(byte *)(iVar13 + 0xf2);
      }
      local_38 = (uint)bVar2;
      uVar18 = (uint)bVar3;
      iVar7 = rtw_chset_search_ch(iVar13 + 0x684,uVar6);
      if ((iVar7 < 0) || (iVar13 = rtw_chset_is_ch_non_ocp(iVar13 + 0x684,uVar6), iVar13 != 0)) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: ch not legal %d,%d,%d\n",&_LC1,&_LC1,uVar6,local_3c,uVar16);
        }
      }
      else {
        uVar11 = (uint)*(byte *)(iVar15 + 0x6c8);
        if (((uVar11 == uVar6) && (*(byte *)(iVar15 + 0x6c9) == local_3c)) &&
           (uVar16 == *(byte *)(iVar15 + 0x6ca))) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: ch same, skip switching %d,%d,%d ==> %d,%d,%d  (union:%d,%d,%d)\n",
                   &_LC1,&_LC1,uVar6,local_3c,(uint)*(byte *)(iVar15 + 0x6ca),uVar6,local_3c,uVar16,
                   uVar14,local_38,uVar18);
          }
        }
        else {
          if (((uVar6 == uVar14) && (uVar16 == 0 || uVar16 == uVar18)) || (iVar12 == 0)) {
            if (rtw_drv_log_level < 4) {
              if (uVar6 == 0) {
                return 0xffffffea;
              }
            }
            else {
              uVar8 = (uint)*(byte *)(iVar15 + 0x6ca);
              uVar9 = (uint)*(byte *)(iVar15 + 0x6c9);
              uVar19 = uVar6;
              uVar20 = local_3c;
              printk("%s%sRTW: channel switch.%d,%d,%d ==> %d,%d,%d  (union:%d,%d,%d)\n",&_LC1,&_LC1
                     ,uVar11,uVar9,uVar8,uVar6,local_3c,uVar16,uVar14,local_38,uVar18);
              if (uVar6 == 0) {
                if (rtw_drv_log_level < 4) {
                  return 0xffffffea;
                }
                printk("%s%sRTW:  => ch:%u invalid\n",&_LC1,&_LC1,0,uVar9,uVar8,uVar19,uVar20,uVar16
                       ,uVar14,local_38,uVar18);
                return 0xffffffea;
              }
            }
            if ((byte)(*(char *)(iVar17 + 0xac6) - 1U) < 3) {
              return 0xffffffea;
            }
            if (3 < rtw_drv_log_level) {
              if (local_3c < 2) {
                uVar5 = 0;
              }
              else {
                uVar5 = local_34;
              }
              if (uVar6 < 0xf) {
                uVar5 = 0;
              }
              printk("%s%sRTW:  => ch:%u,%u,%u, ht:%u, vht:%u\n",&_LC1,&_LC1,uVar6,local_3c,
                     local_29[0],local_34,uVar5);
            }
            iVar12 = param_3[5];
            if (iVar12 == 0) {
              return 0;
            }
            uVar14 = param_3[0xb];
            if (1 < uVar14) {
              iVar13 = 0;
              cVar1 = '\0';
              do {
                iVar7 = iVar12 + iVar13;
                if (*(char *)(iVar12 + iVar13) == '%') {
                  uVar6 = (uint)*(byte *)(iVar7 + 3);
                  cVar1 = *(char *)(iVar7 + 4);
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: CSA IE, mode=%d, ch=%d, count=%d\n",&_LC1,&_LC1,
                           *(undefined1 *)(iVar7 + 2),uVar6,cVar1);
                  }
                }
                iVar13 = iVar13 + *(byte *)(iVar7 + 1) + 2;
              } while (iVar13 + 1U < uVar14);
              if (cVar1 != '\0') {
                if (iVar4 == 0) {
                  return 0;
                }
                *(undefined1 *)(iVar17 + 0xac6) = 1;
                *(undefined1 *)(iVar17 + 0xac7) = 0;
                *(char *)(iVar17 + 0xac2) = (char)uVar6;
                *(char *)(iVar17 + 0xac3) = cVar1;
                *(byte *)(iVar17 + 0xac4) = local_29[0];
                *(char *)(iVar17 + 0xac5) = (char)local_3c;
                rtw_set_ap_csa_cmd(iVar15);
                return 0;
              }
            }
            if (rtw_drv_log_level < 4) {
              return 0xffffffea;
            }
            printk("%s%sRTW: CSA count should not be 0\n",&_LC1,&_LC1);
            return 0xffffffea;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: must follow STA\'s ch, %d,%d,%d ==> %d,%d,%d  (union:%d,%d,%d)\n",&_LC1
                   ,&_LC1,uVar11,*(undefined1 *)(iVar15 + 0x6c9),*(undefined1 *)(iVar15 + 0x6ca),
                   uVar6,local_3c,uVar16,uVar14,local_38,uVar18);
          }
        }
      }
      uVar5 = 0xffffffea;
    }
  }
  return uVar5;
}
