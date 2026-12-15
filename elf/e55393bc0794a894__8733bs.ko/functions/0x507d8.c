// 功能：实现 _update_beacon：设置、写入或发送数据；调用 printk、_rtw_memcmp、rtw_get_wps_ie、_rtw_malloc、_rtw_memcpy，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB_0005115e，按多分支选择处理路径。
// 名称：_update_beacon
// 地址：0x507d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _update_beacon(int param_1,uint param_2,undefined4 param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint local_48;
  uint local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xf3c) == '\0') {
    return;
  }
  *(int *)(((uint)&local_48 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_48 & 0xffffe000) + 4) + 0x200;
  if (0x3d < param_2) {
    if (param_2 != 0xdd) goto switchD_00050816_caseD_24;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_vendor_spec_ie");
    }
    iVar11 = _rtw_memcmp(&RTW_WPA_OUI,param_3,4);
    if (iVar11 != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_wpa_ie");
      }
      goto switchD_00050816_caseD_24;
    }
    iVar11 = _rtw_memcmp(&WMM_OUI,param_3,4);
    if (iVar11 != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_wmm_ie");
      }
      goto switchD_00050816_caseD_24;
    }
    iVar11 = _rtw_memcmp(&WPS_OUI,param_3,4);
    if (iVar11 == 0) {
      iVar11 = _rtw_memcmp(&P2P_OUI,param_3,4);
      if ((iVar11 == 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: unknown OUI type!\n",&_LC2,&_LC2);
      }
      goto switchD_00050816_caseD_24;
    }
    local_2c = 0;
    iVar11 = *(int *)(param_1 + 0xbc6);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_wps_ie");
    }
    iVar13 = rtw_get_wps_ie(param_1 + 0xbd6,iVar11 + -0xc,0,&local_2c);
    uVar5 = local_2c;
    if (((iVar13 == 0) || (local_2c == 0)) || (iVar7 = *(int *)(param_1 + 0x634), iVar7 == 0))
    goto switchD_00050816_caseD_24;
    iVar11 = iVar11 - local_2c;
    iVar6 = iVar11 - (iVar13 - (param_1 + 0xbca));
    if ((iVar6 == 0) || (iVar14 = _rtw_malloc(iVar6), iVar14 == 0)) {
      local_2c = (uint)*(byte *)(iVar7 + 1);
      if (0x300 < iVar11 + 2 + local_2c) goto switchD_00050816_caseD_24;
      _rtw_memcpy(iVar13,iVar7,local_2c + 2);
      iVar14 = 0;
LAB_0005115e:
      *(uint *)(param_1 + 0xbc6) = iVar11 + local_2c + 2;
      if (iVar14 == 0) goto switchD_00050816_caseD_24;
    }
    else {
      _rtw_memcpy(iVar14,iVar13 + uVar5,iVar6);
      local_2c = (uint)*(byte *)(iVar7 + 1);
      if (iVar11 + 2 + local_2c < 0x301) {
        _rtw_memcpy(iVar13,iVar7,local_2c + 2);
        _rtw_memcpy(iVar13 + local_2c + 2,iVar14,iVar6);
        goto LAB_0005115e;
      }
    }
    _rtw_mfree(iVar14,iVar6);
    goto switchD_00050816_caseD_24;
  }
  if (param_2 < 0x23) {
    if (param_2 != 5) goto switchD_00050816_caseD_24;
    iVar11 = param_1 + 0xbca;
    iVar13 = param_1 + 0xbd6;
    uVar5 = rtw_get_ie(iVar13,5,&local_2c,*(int *)(param_1 + 0xbc6) + -0xc);
    if ((uVar5 == 0) || (local_2c == 0)) {
      local_2c = 0;
      iVar7 = rtw_get_ie(iVar13,0,&local_30,*(int *)(param_1 + 0xbc6) + -0xc);
      iVar6 = 0xc;
      if (iVar7 != 0) {
        iVar6 = local_30 + 0xe;
      }
      iVar13 = rtw_get_ie(iVar13,1,&local_30,*(int *)(param_1 + 0xbc6) + -0xc);
      if (iVar13 != 0) {
        iVar6 = iVar6 + local_30 + 2;
      }
      uVar5 = iVar11 + iVar6 + 3;
      iVar13 = (*(int *)(param_1 + 0xbc6) - local_2c) - (iVar6 + 3);
      uVar12 = uVar5;
    }
    else {
      local_2c = local_2c + 2;
      iVar13 = (*(int *)(param_1 + 0xbc6) - local_2c) - (uVar5 - iVar11);
      uVar12 = uVar5 + local_2c;
    }
    local_48 = uVar5;
    if (iVar13 == 0) {
      iVar6 = rtw_set_tim_ie(0,1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(param_1 + 0x14b9)
                            );
      iVar6 = uVar5 + iVar6;
    }
    else {
      iVar7 = _rtw_malloc(iVar13);
      if (iVar7 == 0 || uVar12 == 0) {
        iVar6 = rtw_set_tim_ie(0,1,*(undefined4 *)(param_1 + 0x14c0),
                               *(undefined1 *)(param_1 + 0x14b9));
        iVar6 = uVar5 + iVar6;
        if (iVar7 == 0) goto LAB_00050980;
      }
      else {
        _rtw_memcpy(iVar7,uVar12,iVar13);
        iVar6 = rtw_set_tim_ie(0,1,*(undefined4 *)(param_1 + 0x14c0),
                               *(undefined1 *)(param_1 + 0x14b9));
        iVar6 = uVar5 + iVar6;
      }
      _rtw_memcpy(iVar6,iVar7,iVar13);
      _rtw_mfree(iVar7,iVar13);
    }
LAB_00050980:
    *(int *)(param_1 + 0xbc6) = (iVar6 - iVar11) + iVar13;
    goto switchD_00050816_caseD_24;
  }
  switch(param_2) {
  case 0x23:
    if (*(char *)(param_1 + 0xb48) == '\x01') {
      iVar11 = 0;
    }
    else {
      iVar11 = 0xc;
    }
    iVar11 = rtw_get_ie(param_1 + 0xbca + iVar11,0x23,&local_2c,*(int *)(param_1 + 0xbc6) - iVar11);
    if ((iVar11 == 0) || (local_2c != 2)) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0xc12);
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 0xf1c);
      uVar4 = *(undefined1 *)(param_1 + 0xf1a);
      uVar1 = *(undefined1 *)(param_1 + 0x6c9);
      local_48 = rtw_get_center_ch(*(undefined1 *)(param_1 + 0x6c8),uVar1,
                                   *(undefined1 *)(param_1 + 0x6ca));
      local_38 = 0;
      local_3c = 1;
      local_40 = 0;
      local_44 = (uint)*(byte *)(param_1 + 0x6c8);
      iVar13 = phy_get_txpwr_total_mbm(param_1,uVar8,uVar4,uVar1);
      if (iVar13 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = iVar13 / 100 & 0xff;
      }
      if ((*(byte *)(iVar11 + 3) != uVar5) || (*(char *)(iVar11 + 4) != '\0')) {
        rtw_set_ie_tpc_report(iVar11,0);
        break;
      }
    }
    __local_bh_enable_ip(0x50990,0x200);
    return;
  case 0x25:
    iVar11 = *(int *)(param_1 + 0x14);
    iVar13 = param_1 + 0xb3e;
    local_2c = 0;
    if ((byte)(*(char *)(iVar11 + 0xac6) - 1U) < 0xfe) {
      local_30 = (uint)CONCAT12((char)((uint)local_30 >> 0x18),*(undefined2 *)(iVar11 + 0xac2)) << 8
      ;
      iVar7 = rtw_get_ie(param_1 + 0xbd6,0x25,&local_2c,*(int *)(param_1 + 0xbc6) + -0xc);
      if (iVar7 == 0) {
        if (local_30._2_1_ == 0) goto LAB_00050dde;
        if (3 < rtw_drv_log_level) {
          local_48 = (uint)local_30._1_1_;
          local_44 = (uint)local_30._2_1_;
          printk("%s%sRTW: %s, ch=%d, switch_count=%d, add CSA IE\n",&_LC2,&_LC2,"update_csa_ie");
        }
        local_48 = 3;
        rtw_add_bcn_ie(param_1,iVar13,0x25,&local_30);
        bVar3 = true;
        goto LAB_00050d40;
      }
      if (local_2c == 3) {
        if (local_30._2_1_ != 0) {
          *(undefined1 *)(iVar7 + 4) = *(undefined1 *)(iVar11 + 0xac3);
          bVar3 = true;
          goto LAB_00050d40;
        }
      }
      else if ((int)local_2c < 1) goto LAB_00050dde;
      if (local_30._2_1_ != 0) {
LAB_00050dde:
        if (rtw_drv_log_level < 4) {
          bVar3 = false;
        }
        else {
          printk("%s%sRTW: %s, unexpected case\n",&_LC2,&_LC2,"update_csa_ie");
          bVar3 = false;
        }
        goto LAB_00050d40;
      }
      if (3 < rtw_drv_log_level) {
        local_44 = 0;
        local_48 = (uint)local_30._1_1_;
        printk("%s%sRTW: %s, ch=%d, switch_count=%d, remove CSA IE\n",&_LC2,&_LC2,"update_csa_ie");
      }
      rtw_remove_bcn_ie(param_1,iVar13,0x25);
      iVar7 = *(int *)(param_1 + 0x14);
      local_30 = 0;
      local_2c = 0;
      if ((byte)(*(char *)(iVar7 + 0xac6) - 1U) < 0xfe) {
        bVar2 = true;
        bVar3 = bVar2;
        goto LAB_00050d5e;
      }
      bVar3 = true;
      bVar2 = false;
LAB_00050f48:
      iVar13 = *(int *)(param_1 + 0x14);
      if (*(char *)(iVar13 + 0xac3) == '\0') {
LAB_00050f54:
        bcn_control_cmd(param_1,0);
        if (*(char *)(iVar13 + 0xac6) == '\x01') {
          local_40 = (int)*(char *)(iVar13 + 0xac4);
          local_44 = (uint)*(char *)(iVar13 + 0xac5);
          local_48 = (uint)*(byte *)(iVar13 + 0xac2);
          rtw_change_bss_chbw_cmd(param_1,0,1 << *(sbyte *)(param_1 + 0x4774) & 0xff);
          *(undefined1 *)(iVar13 + 0xac6) = 0xff;
        }
        goto LAB_000511be;
      }
    }
    else {
      bVar3 = false;
LAB_00050d40:
      iVar7 = *(int *)(param_1 + 0x14);
      local_30 = 0;
      local_2c = 0;
      if ((byte)(*(char *)(iVar7 + 0xac6) - 1U) < 0xfe) {
        bVar2 = false;
LAB_00050d5e:
        local_2c = 0;
        local_30 = 0;
        iVar6 = rtw_get_ie(param_1 + 0xbd6,0x3c,&local_30,*(int *)(param_1 + 0xbc6) + -0xc);
        if (iVar6 == 0) {
          if (*(byte *)(iVar7 + 0xac3) != 0) {
            if (3 < rtw_drv_log_level) {
              local_48 = (uint)*(byte *)(iVar7 + 0xac2);
              local_44 = (uint)*(byte *)(iVar7 + 0xac3);
              printk("%s%sRTW: %s, ch=%d, switch_count=%d, add ECSA IE\n",&_LC2,&_LC2,
                     "update_ecsa_ie");
            }
            uVar4 = rtw_get_op_class_by_chbw
                              (*(undefined1 *)(iVar7 + 0xac2),*(undefined1 *)(iVar7 + 0xacb),
                               *(undefined1 *)(iVar7 + 0xaca));
            local_2c = CONCAT13(*(undefined1 *)(iVar7 + 0xac3),
                                CONCAT12(*(undefined1 *)(iVar7 + 0xac2),
                                         CONCAT11(uVar4,(undefined1)local_2c)));
            local_48 = 4;
            rtw_add_bcn_ie(param_1,iVar13,0x3c,&local_2c);
LAB_00050f3c:
            if (bVar2) {
              bVar2 = true;
              goto LAB_00050f48;
            }
            goto LAB_000511c6;
          }
        }
        else {
          if (local_30 == 4) {
            if (*(char *)(iVar7 + 0xac3) != '\0') {
              *(char *)(iVar6 + 5) = *(char *)(iVar7 + 0xac3);
              goto LAB_00050f3c;
            }
          }
          else if (local_30 < 1) goto LAB_00050d84;
          if (*(char *)(iVar7 + 0xac3) == '\0') {
            if (3 < rtw_drv_log_level) {
              local_44 = 0;
              local_48 = (uint)*(byte *)(iVar7 + 0xac2);
              printk("%s%sRTW: %s, ch=%d, switch_count=%d, remove ECSA IE\n",&_LC2,&_LC2,
                     "update_ecsa_ie");
            }
            rtw_remove_bcn_ie(param_1,iVar13,0x3c);
            bVar2 = true;
            goto LAB_00050f48;
          }
        }
LAB_00050d84:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s, unexpected case\n",&_LC2,&_LC2,"update_ecsa_ie");
        }
        if (bVar2) {
          iVar13 = *(int *)(param_1 + 0x14);
          bVar2 = false;
          if (*(char *)(iVar13 + 0xac3) == '\0') goto LAB_00050f54;
          bVar2 = false;
        }
        else {
          bVar2 = false;
        }
      }
      else {
        bVar2 = false;
      }
LAB_000511be:
      if (!bVar2 && !bVar3) break;
    }
LAB_000511c6:
    if (*(char *)(iVar11 + 0xac3) != '\0') {
      *(char *)(iVar11 + 0xac3) = *(char *)(iVar11 + 0xac3) + -1;
    }
    break;
  case 0x2a:
    local_2c = 0;
    if (3 < rtw_drv_log_level) {
      local_48 = (uint)*(byte *)(param_1 + 0xaca);
      printk("%s%sRTW: %s, ERP_enable=%d\n",&_LC2,&_LC2,"update_bcn_erpinfo_ie");
    }
    if (((*(char *)(param_1 + 0xaca) != '\0') &&
        (iVar11 = rtw_get_ie(param_1 + 0xbd6,0x2a,&local_2c,*(int *)(param_1 + 0xbc6) + -0xc),
        iVar11 != 0)) && (local_2c != 0)) {
      if (*(int *)(param_1 + 0x5f8) == 1) {
        bVar10 = *(byte *)(iVar11 + 2) | 3;
      }
      else {
        bVar10 = *(byte *)(iVar11 + 2) & 0xfc;
      }
      *(byte *)(iVar11 + 2) = bVar10;
      if (*(int *)(param_1 + 0x600) < 1) {
        bVar10 = bVar10 & 0xfb;
      }
      else {
        bVar10 = bVar10 | 4;
      }
      *(byte *)(iVar11 + 2) = bVar10;
      ERP_IE_handler(param_1,iVar11);
    }
    break;
  case 0x2d:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_htcap_ie");
    }
    break;
  case 0x30:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_bcn_rsn_ie");
    }
    break;
  case 0x3d:
    local_2c = 0;
    if ((*(char *)(param_1 + 0x57c) != '\0') && (*(char *)(param_1 + 0xace) == '\x01')) {
      if (3 < rtw_drv_log_level) {
        local_48 = (uint)*(ushort *)(param_1 + 0x620);
        printk("%s%sRTW: %s current operation mode=0x%X\n",&_LC2,&_LC2,"update_bcn_htinfo_ie");
        if (3 < rtw_drv_log_level) {
          uVar8 = *(undefined4 *)(param_1 + 0x610);
          uVar5 = *(uint *)(param_1 + 0x618);
          uVar12 = *(uint *)(param_1 + 0x61c);
          local_40 = ATOMIC_READ(param_1 + 0x604);
          local_48 = uVar5;
          local_44 = uVar12;
          printk("%s%sRTW: num_sta_40mhz_intolerant(%d), 20mhz_width_req(%d), intolerant_ch_rpt(%d), olbc(%d)\n"
                 ,&_LC2,&_LC2,uVar8);
        }
      }
      iVar11 = rtw_get_ie(param_1 + 0xbd6,0x3d,&local_2c,*(int *)(param_1 + 0xbc6) + -0xc);
      if ((iVar11 != 0) && (local_2c != 0)) {
        if ((*(char *)(param_1 + 0x622) == '\0') && (*(byte *)(param_1 + 0x6c8) < 0xf)) {
          if (((0 < *(int *)(param_1 + 0x610)) || (*(int *)(param_1 + 0x618) == 1)) ||
             ((*(int *)(param_1 + 0x61c) == 1 ||
              (iVar13 = ATOMIC_READ(param_1 + 0x604), iVar13 == 1)))) {
            *(byte *)(iVar11 + 3) = *(byte *)(iVar11 + 3) & 0xf8;
            *(undefined1 *)(param_1 + 0x622) = 1;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s:switching to 20Mhz\n",&_LC2,&_LC2,"update_bcn_htinfo_ie");
            }
          }
        }
        else if ((((*(int *)(param_1 + 0x610) == 0) && (*(int *)(param_1 + 0x618) == 0)) &&
                 (*(int *)(param_1 + 0x61c) == 0)) &&
                ((iVar13 = ATOMIC_READ(param_1 + 0x604), iVar13 == 0 &&
                 (*(char *)(param_1 + 0x6c9) != '\0')))) {
          bVar10 = *(byte *)(iVar11 + 3);
          *(byte *)(iVar11 + 3) = bVar10 | 4;
          bVar9 = 1;
          if (*(char *)(param_1 + 0x6ca) != '\x01') {
            bVar9 = 3;
          }
          *(byte *)(iVar11 + 3) = bVar10 & 0xfc | 4 | bVar9;
          *(undefined1 *)(param_1 + 0x622) = 0;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s:switching back to 40Mhz\n",&_LC2,&_LC2,"update_bcn_htinfo_ie");
          }
        }
        *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(param_1 + 0x620);
      }
    }
  }
switchD_00050816_caseD_24:
  *(undefined1 *)(param_1 + 0x67c) = 1;
  __local_bh_enable_ip(0x50990,0x200);
  if (param_4 != 0) {
    if (param_5 == '\x02') {
      uVar8 = 2;
    }
    else {
      uVar8 = 0;
    }
    set_tx_beacon_cmd(param_1,uVar8);
  }
  return;
}
