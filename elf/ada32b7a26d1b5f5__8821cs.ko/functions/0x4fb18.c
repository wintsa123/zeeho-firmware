// 功能：实现 rtw_check_beacon_data：检查条件或比较数据并返回判断结果；调用 printk、_rtw_memset、_rtw_memcpy、warn_slowpath_null、rtw_end_of_queue_search，使用字符串 "%s%sRTW: %s, len=%d "，并访问全局量 LAB_0004fc4e，按多分支选择处理路径。
// 名称：rtw_check_beacon_data
// 地址：0x4fb18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_check_beacon_data(int param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint *local_78;
  uint *local_74;
  uint *local_70;
  undefined4 local_6c;
  uint *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  uint *local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_47;
  undefined2 local_43;
  undefined4 local_41;
  char local_3d;
  uint local_3c [6];

  local_3c[4] = 0;
  local_3d = '\0';
  local_41 = 0x1f25000;
  local_47 = 0x2f25000;
  local_43 = 0x101;
  iVar16 = *(int *)(param_1 + 0x14);
  local_54 = param_3;
  if (3 < rtw_drv_log_level) {
    local_78 = param_3;
    printk("%s%sRTW: %s, len=%d\n",&_LC2,&_LC2,"rtw_check_beacon_data");
  }
  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    return 0;
  }
  if (0x300 < (int)local_54) {
    return 0;
  }
  iVar14 = param_1 + 0x191;
  *(uint **)(param_1 + 0x18d) = local_54;
  _rtw_memset(iVar14,0,0x300);
  _rtw_memcpy(iVar14,param_2,*(undefined4 *)(param_1 + 0x18d));
  if ((*(uint *)(param_1 + 0x171) & 0xfffffffd) != 4) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x7ea);
    return 0;
  }
  *(int *)(((uint)&local_78 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_78 & 0xffffe000) + 4) + 0x200;
  iVar3 = rtw_end_of_queue_search(param_1 + 0x60,*(undefined4 *)(param_1 + 0x60));
  if (iVar3 == 1) {
    bVar17 = *(char *)(param_1 + 0x2edb) != '\0';
  }
  else {
    bVar17 = false;
  }
  __local_bh_enable_ip(0x4fbea,0x200);
  if (*(char *)(param_1 + 0x2fab) == '\0') {
    bVar12 = 1;
    if (bVar17 == true) goto LAB_0004fc4e;
  }
  else {
    bVar12 = bVar17 | 2;
    rtw_acs_start(param_1);
LAB_0004fc4e:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s : drv scans by itself and wait_completed\n",&_LC2,&_LC2,
             "rtw_ap_check_scan");
    }
    rtw_drv_scan_by_self(param_1,bVar12);
    rtw_scan_wait_completed(param_1);
    if (*(char *)(param_1 + 0x2fab) != '\0') {
      rtw_acs_stop(param_1);
    }
  }
  *(int *)(((uint)&local_78 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_78 & 0xffffe000) + 4) + 0x200;
  puVar13 = *(undefined4 **)(param_1 + 0x60);
  while (iVar3 = rtw_end_of_queue_search(param_1 + 0x60,puVar13), iVar3 != 1) {
    iVar3 = rtw_chset_search_ch(*(int *)(param_1 + 0x14) + 0x68c,
                                *(undefined4 *)((int)puVar13 + 0xd1));
    if ((((-1 < iVar3) &&
         (iVar3 = rtw_mlme_band_check(param_1,*(undefined4 *)((int)puVar13 + 0xd1)), iVar3 != 0)) &&
        (iVar3 = rtw_validate_ssid((int)puVar13 + 0x75), iVar3 == 1)) &&
       (uVar4 = _rtw_get_passing_time_ms(puVar13[4]), uVar4 < 20000)) {
      local_50 = 0;
      iVar3 = rtw_get_ie((int)puVar13 + 0x101,0x2d,&local_50,*(int *)((int)puVar13 + 0xf1) + -0xc);
      if (iVar3 == 0) {
        local_68 = (uint *)(param_1 + 0x64c);
        iVar3 = ATOMIC_READ(local_68);
        if (iVar3 == 0) {
          ATOMIC_SET(local_68,1);
        }
        local_68 = (uint *)(param_1 + 0x65c);
        iVar3 = ATOMIC_READ(local_68);
        if (iVar3 == 0) {
          ATOMIC_SET(local_68,1);
        }
        if ((*(char *)(param_1 + 0x2edb) != '\0') && (3 < rtw_drv_log_level)) {
          local_78 = (uint *)((int)puVar13 + 0x79);
          printk("%s%sRTW: %s: %s is a/b/g ap\n",&_LC2,&_LC2,"rtw_ap_check_scan");
        }
      }
    }
    puVar13 = (undefined4 *)*puVar13;
  }
  __local_bh_enable_ip(0x4fd5e,0x200);
  *(undefined4 *)(param_1 + 0x56c) = 0;
  *(undefined1 *)(param_1 + 0x15d) = 0;
  *(undefined1 *)(param_1 + 0x15e) = 0;
  *(undefined1 *)(param_1 + 0x15f) = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  local_64 = param_1 + 0x109;
  _rtw_memcpy(local_64,param_1 + 0x47c8,6);
  puVar5 = (ushort *)rtw_get_beacon_interval_from_ie(iVar14);
  *(uint *)(param_1 + 0x165) = (uint)*puVar5;
  uVar2 = *(ushort *)(param_1 + 0x191);
  iVar15 = param_1 + 0x19d;
  iVar3 = rtw_get_ie(iVar15,0,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
  if ((iVar3 != 0) && (local_3c[4] != 0)) {
    _rtw_memset(param_1 + 0x111,0,0x24);
    _rtw_memcpy(param_1 + 0x115,iVar3 + 2,local_3c[4]);
    *(uint *)(param_1 + 0x111) = local_3c[4];
    _rtw_memcpy(param_1 + 0x4462,param_1 + 0x115);
    *(char *)(param_1 + 0x4482) = (char)*(undefined4 *)(param_1 + 0x111);
  }
  *(undefined1 *)(param_1 + 0x161) = 0;
  *(undefined1 *)(param_1 + 0x162) = 0;
  *(undefined1 *)(param_1 + 0x163) = 0;
  *(undefined1 *)(param_1 + 0x164) = 0;
  iVar3 = rtw_get_ie(iVar15,3,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
  if (iVar3 == 0) {
    local_68 = (uint *)0x0;
  }
  else if (local_3c[4] == 0) {
    local_68 = (uint *)0x0;
  }
  else {
    local_68 = (uint *)(uint)*(byte *)(iVar3 + 2);
  }
  local_5c = param_1 + 0x105;
  *(uint **)(param_1 + 0x16d) = local_68;
  local_60 = rtw_update_rate_bymode(local_5c,*(undefined1 *)(param_1 + 0x2ada));
  *(undefined1 *)(param_1 + 0x568) = 0;
  iVar3 = rtw_get_ie(iVar15,0x23,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
  cVar1 = *(char *)(param_1 + 0x2ee1);
  if (cVar1 == '\0') {
LAB_0004fea6:
    if (iVar3 == 0) {
      bVar12 = 0;
    }
    else {
      bVar12 = (*(byte *)(param_1 + 0x568) ^ 1) & 1;
    }
    if (bVar12 != 0) {
      rtw_remove_bcn_ie(param_1,local_5c,0x23);
    }
  }
  else if (iVar3 == 0) {
    if (cVar1 == '\x02') {
LAB_00050616:
      rtw_set_ie_tpc_report(*(int *)(param_1 + 0x18d) + iVar14,param_1 + 0x18d,0);
      *(undefined1 *)(param_1 + 0x568) = 1;
    }
  }
  else {
    if (local_3c[4] == 0) {
      if (cVar1 == '\x02') goto LAB_00050616;
      goto LAB_0004fea6;
    }
    *(undefined1 *)(param_1 + 0x568) = 1;
  }
  iVar3 = rtw_get_ie(iVar15,0x2a,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
  if ((iVar3 != 0) && (local_3c[4] != 0)) {
    if (*(char *)(param_1 + 0x2ada) == '\x01') {
      *(uint *)(param_1 + 0x18d) = (*(int *)(param_1 + 0x18d) + -2) - (uint)*(byte *)(iVar3 + 1);
      local_74 = (uint *)0x0;
      local_78 = (uint *)0x0;
      puVar6 = (uint *)rtw_ies_remove_ie(iVar14,&local_54,0xc,0x2a);
      if (4 < rtw_drv_log_level) {
        local_78 = puVar6;
        printk("%s%sRTW: %s, remove_ie of ERP_IE=%d\n",&_LC2,&_LC2,"rtw_check_beacon_data");
      }
    }
    else {
      ERP_IE_handler(param_1,iVar3);
    }
  }
  *(uint *)(param_1 + 0x159) = (uVar2 & 0x1f) >> 4;
  *(undefined4 *)(param_1 + 0x1b94) = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[3] = 0;
  local_3c[2] = 0;
  *(undefined4 *)(param_1 + 0x1b9c) = 0;
  *(undefined4 *)(param_1 + 0x1ba4) = 0;
  *(undefined4 *)(param_1 + 0x1ba8) = 0;
  iVar3 = rtw_get_ie(iVar15,0x30,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
  if ((iVar3 != 0) && (local_3c[4] != 0)) {
    local_6c = 0;
    local_70 = (uint *)&local_3d;
    local_74 = local_3c;
    local_78 = local_3c + 1;
    iVar3 = rtw_parse_wpa2_ie(iVar3,local_3c[4] + 2,local_3c + 3,local_3c + 2);
    if (iVar3 == 1) {
      *(undefined4 *)(param_1 + 0x1750) = 2;
      *(undefined4 *)(param_1 + 0x1e64) = 7;
      *(undefined4 *)(param_1 + 0x1b90) = 1;
      *(uint *)(param_1 + 0x1b94) = *(uint *)(param_1 + 0x1b94) | 2;
      *(uint *)(param_1 + 0x1b9c) = local_3c[3];
      *(uint *)(param_1 + 0x1ba4) = local_3c[2];
      *(uint *)(param_1 + 0x1ba8) = local_3c[0];
      if ((local_3c[0] & 0x80) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Auth type as SAE\n",&_LC2,&_LC2,"rtw_check_beacon_data");
        }
        *(undefined1 *)(param_1 + 0x1e56) = 4;
        *(undefined1 *)(param_1 + 0x1e55) = 3;
      }
    }
  }
  local_3c[4] = 0;
  local_3c[3] = 0;
  local_3c[2] = 0;
  *(undefined4 *)(param_1 + 0x1b98) = 0;
  *(undefined4 *)(param_1 + 0x1ba0) = 0;
  iVar3 = iVar15;
  while (iVar3 = rtw_get_ie(iVar3,0xdd,local_3c + 4,(-0xe - local_3c[4]) + *(int *)(param_1 + 0x18d)
                           ), iVar3 != 0) {
    iVar9 = _rtw_memcmp(iVar3 + 2,&local_41,4);
    if (iVar9 != 0) {
      local_78 = (uint *)0x0;
      iVar3 = rtw_parse_wpa_ie(iVar3,local_3c[4] + 2,local_3c + 3,local_3c + 2);
      if (iVar3 == 1) {
        *(undefined4 *)(param_1 + 0x1750) = 2;
        *(undefined4 *)(param_1 + 0x1e64) = 4;
        *(undefined4 *)(param_1 + 0x1b90) = 1;
        *(uint *)(param_1 + 0x1b94) = *(uint *)(param_1 + 0x1b94) | 1;
        *(uint *)(param_1 + 0x1b98) = local_3c[3];
        *(uint *)(param_1 + 0x1ba0) = local_3c[2];
      }
      break;
    }
    if (local_3c[4] == 0) break;
    iVar3 = local_3c[4] + 2 + iVar3;
  }
  if (local_3d == '\x01') {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_78 = *(uint **)(param_1 + 0x46a4);
    printk("%s%sRTW: %s(%s) invalid MFP setting\n",&_LC2,&_LC2,"rtw_check_beacon_data");
    return 0;
  }
  *(char *)(param_1 + 0x1bac) = local_3d;
  iVar3 = param_1 + 0x634;
  local_58 = param_1 + 0x63e;
  local_78 = (uint *)0xc;
  rtw_parse_ext_cap_ie(iVar3,local_58,iVar14,*(undefined4 *)(param_1 + 0x18d));
  rm_update_cap(param_2,param_1,local_54,0xc);
  local_3c[4] = 0;
  *(undefined4 *)(param_1 + 0x564) = 0;
  if (*(char *)(param_1 + 0x2afa) != '\0') {
    iVar9 = iVar15;
    while (iVar9 = rtw_get_ie(iVar9,0xdd,local_3c + 4,
                              (-0xe - local_3c[4]) + *(int *)(param_1 + 0x18d)), iVar9 != 0) {
      iVar8 = _rtw_memcmp(iVar9 + 2,&local_47,6);
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0x564) = 1;
        *(byte *)(iVar9 + 8) = *(byte *)(iVar9 + 8) | 0x80;
        *(byte *)(iVar9 + 10) = *(byte *)(iVar9 + 10) & 0xef;
        *(byte *)(iVar9 + 0xe) = *(byte *)(iVar9 + 0xe) & 0xef;
        *(byte *)(iVar9 + 0x12) = *(byte *)(iVar9 + 0x12) & 0xef;
        *(byte *)(iVar9 + 0x16) = *(byte *)(iVar9 + 0x16) & 0xef;
        WMM_param_handler(param_1,iVar9);
        break;
      }
      if (local_3c[4] == 0) break;
      iVar9 = local_3c[4] + 2 + iVar9;
    }
  }
  if ((*(char *)(param_1 + 0x2eb8) == '\0') || ((*(byte *)(param_1 + 0x2ada) & 0x18) == 0)) {
    *(uint *)(param_1 + 0xa4) = local_60;
    *(undefined1 *)(param_1 + 0x574) = 0;
  }
  else {
    iVar9 = rtw_get_ie(iVar15,0x2d,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
    bVar17 = false;
    if (iVar9 != 0) {
      if (local_3c[4] == 0) {
        bVar17 = false;
        iVar9 = 0;
      }
      else {
        local_50 = 3;
        local_60 = local_60 & 0xff | 8;
        rtw_ht_use_default_setting(param_1);
        if (*(char *)(param_1 + 0x582) == '\0') {
          *(ushort *)(iVar9 + 2) = *(ushort *)(iVar9 + 2) & 0xffdf;
        }
        if (*(char *)(param_1 + 0x583) == '\0') {
          *(ushort *)(iVar9 + 2) = *(ushort *)(iVar9 + 2) & 0xffbf;
        }
        if ((*(byte *)(param_1 + 0x586) & 1) == 0) {
          *(ushort *)(iVar9 + 2) = *(ushort *)(iVar9 + 2) & 0xfffe;
        }
        if ((*(byte *)(param_1 + 0x587) & 2) == 0) {
          *(ushort *)(iVar9 + 2) = *(ushort *)(iVar9 + 2) & 0xff7f;
        }
        if ((*(byte *)(param_1 + 0x587) & 1) == 0) {
          *(ushort *)(iVar9 + 2) = *(ushort *)(iVar9 + 2) & 0xfcff;
        }
        *(byte *)(iVar9 + 4) = *(byte *)(iVar9 + 4) & 0xe0;
        if (((*(uint *)(param_1 + 0x1ba0) & 0x10) != 0) ||
           ((*(uint *)(param_1 + 0x1ba4) & 0x10) != 0)) {
          rtw_hal_get_def_var(param_1,0x21,&local_4c);
          *(byte *)(iVar9 + 4) = (byte)((local_4c & 7) << 2) | *(byte *)(iVar9 + 4);
        }
        rtw_hal_get_def_var(param_1,0x16,&local_50);
        *(byte *)(iVar9 + 4) = (byte)local_50 & 3 | *(byte *)(iVar9 + 4);
        _rtw_memcpy(param_1 + 0xb50,iVar9 + 2,0x20);
        bVar12 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x33e);
        switch(bVar12) {
        case 1:
          set_mcs_rate_by_mask(iVar9 + 5,0xff);
          break;
        case 2:
          set_mcs_rate_by_mask(iVar9 + 5,0xffff);
          break;
        case 3:
          set_mcs_rate_by_mask(iVar9 + 5,0xffffff);
          break;
        case 4:
          set_mcs_rate_by_mask(iVar9 + 5,0xffffffff);
          break;
        default:
          if (2 < rtw_drv_log_level) {
            local_78 = (uint *)(uint)bVar12;
            printk("%s%sRTW: WARN rf_type:%d or rx_nss:%u is not expected\n",&_LC2,&_LC2,
                   *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33a));
          }
        }
        pbVar11 = (byte *)(iVar9 + 4);
        pbVar10 = (byte *)(param_1 + 0x72d);
        do {
          pbVar11 = pbVar11 + 1;
          pbVar10 = pbVar10 + 1;
          *pbVar11 = *pbVar11 & *pbVar10;
        } while (pbVar11 != (byte *)(iVar9 + 0xe));
        _rtw_memcpy(param_1 + 0x58b,iVar9 + 2,local_3c[4]);
        bVar17 = true;
      }
    }
    iVar8 = rtw_get_ie(iVar15,0x3d,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
    if (iVar8 != 0) {
      if (local_3c[4] == 0) {
        iVar8 = 0;
      }
      else if (local_68 == (uint *)0x0) {
        *(uint *)(param_1 + 0x16d) = (uint)*(byte *)(iVar8 + 2);
      }
      else if ((local_68 != (uint *)(uint)*(byte *)(iVar8 + 2)) && (3 < rtw_drv_log_level)) {
        local_74 = local_68;
        local_78 = *(uint **)(param_1 + 0x46a4);
        local_70 = (uint *)(uint)*(byte *)(iVar8 + 2);
        printk("%s%sRTW: %s(%s) ch inconsistent, DSSS:%u, HT primary:%u\n",&_LC2,&_LC2,
               "rtw_check_beacon_data");
      }
    }
    *(uint *)(param_1 + 0xa4) = local_60;
    *(undefined1 *)(param_1 + 0x574) = 0;
    if (*(char *)(param_1 + 0x2eb8) != '\0') {
      if ((*(byte *)(param_1 + 0x2ada) & 0x18) == 0) {
        bVar17 = false;
      }
      if (bVar17) {
        *(undefined1 *)(param_1 + 0x574) = 1;
        *(undefined4 *)(param_1 + 0x564) = 1;
        *(bool *)(param_1 + 0x575) = *(char *)(param_1 + 0x2eba) != '\0';
        HT_caps_handler(param_1,iVar9);
        HT_info_handler(param_1,iVar8);
      }
    }
  }
  *(undefined1 *)(param_1 + 0x5bc) = 0;
  *(undefined1 *)(param_1 + 0x5bd) = 0;
  if ((((*(char *)(param_1 + 0x574) == '\x01') && (0xe < *(uint *)(param_1 + 0x16d))) &&
      (*(char *)(param_1 + 0x2ed5) != '\0')) &&
     (((*(byte *)(param_1 + 0x2ada) & 0x40) != 0 && ((*(byte *)(iVar16 + 0x682) & 1) != 0)))) {
    iVar16 = rtw_get_ie(iVar15,0xbf,local_3c + 4,*(int *)(param_1 + 0x18d) + -0xc);
    if ((iVar16 == 0) || (local_3c[4] == 0)) {
      if (3 < rtw_drv_log_level) {
        local_78 = *(uint **)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) No vht_capability_ie from hostapd/wpa_supplicant\n",&_LC2,&_LC2,
               "rtw_check_beacon_data");
      }
      iVar16 = local_5c;
      if (*(char *)(param_1 + 0x2ed5) == '\x02') {
        rtw_vht_ies_detach(param_1,local_5c);
        rtw_vht_ies_attach(param_1,iVar16);
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        local_78 = *(uint **)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) VHT IEs is configured by hostapd/wpa_supplicant\n",&_LC2,&_LC2,
               "rtw_check_beacon_data");
      }
      *(undefined1 *)(param_1 + 0x5bc) = 1;
      *(undefined1 *)(param_1 + 0x5bd) = 1;
      rtw_check_for_vht20(param_1,iVar15,*(int *)(param_1 + 0x18d) + -0xc);
      rtw_check_vht_ies(param_1,local_5c);
    }
    if (*(char *)(param_1 + 0x5bd) != '\0') goto LAB_0005035e;
  }
  rtw_vht_ies_detach(param_1,local_5c);
LAB_0005035e:
  if (((*(char *)(param_1 + 0x2eb8) != '\0') && ((*(byte *)(param_1 + 0x2ada) & 0x18) != 0)) &&
     ((*(uint *)(param_1 + 0x16d) < 0xf &&
      ((*(char *)(param_1 + 0x2edb) == '\x01' && (*(int *)(param_1 + 0x18d) + 10U < 0x301)))))) {
    rtw_add_ext_cap_info(iVar3,local_58,0);
    local_78 = (uint *)0xc;
    rtw_update_ext_cap_ie(iVar3,*(undefined1 *)(param_1 + 0x63e),iVar14,param_1 + 0x18d);
  }
  *(int *)(param_1 + 0x105) = *(int *)(param_1 + 0x18d) + 0x94;
  local_70 = (uint *)0x1;
  local_74 = (uint *)0x1;
  local_78 = (uint *)(param_1 + 0x6c7);
  rtw_ies_get_chbw(iVar15,*(int *)(param_1 + 0x18d) + -0xc,param_1 + 0x6c5,param_1 + 0x6c6);
  if (*(char *)(param_1 + 0x6c5) == '\0') {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x9d4);
  }
  iVar16 = rtw_get_stainfo(param_1 + 0x13b8,local_64);
  if ((iVar16 == 0) && (iVar16 = rtw_alloc_stainfo(param_1 + 0x13b8,local_64), iVar16 == 0)) {
    uVar7 = 0;
  }
  else {
    rtw_startbss_cmd(param_1,2);
    iVar16 = RTW_GET_SCAN_BAND_SKIP(param_1);
    if (iVar16 != 0) {
      RTW_CLR_SCAN_BAND_SKIP(param_1,iVar16);
    }
    rtw_indicate_connect(param_1);
    uVar7 = 1;
    *(undefined4 *)(param_1 + 0xb8) = 1;
  }
  return uVar7;
}
