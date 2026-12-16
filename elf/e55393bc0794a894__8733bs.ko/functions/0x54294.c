// 功能：实现 rtw_ap_parse_sta_security_ie：解析输入并执行相应处理流程；调用 _rtw_memset、rtw_parse_wpa_ie、rtw_parse_wpa2_ie、rtw_check_amsdu_disable、security_type_bip_to_gmcs，使用字符串 "%s%sRTW: SAE: No PMKSA cache entry found "，并访问全局量 LAB_00054432，根据条件分支处理。
// 名称：rtw_ap_parse_sta_security_ie
// 地址：0x54294
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ap_parse_sta_security_ie(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  char local_33;
  undefined1 local_32;
  byte local_31;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24 [2];

  local_24[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_31 = 0;
  local_32 = 0;
  *(undefined4 *)(param_2 + 0xc50) = 0;
  *(undefined4 *)(param_2 + 0xc54) = 0;
  *(undefined4 *)(param_2 + 0xc58) = 0;
  *(undefined4 *)(param_2 + 0xc5c) = 0;
  *(undefined4 *)(param_2 + 0xc60) = 0;
  *(undefined4 *)(param_2 + 0xc64) = 0;
  _rtw_memset(param_2 + 0xc6c,0,0x20);
  if (((*(uint *)(param_1 + 0x1b3c) & 2) == 0) || (iVar7 = *(int *)(param_3 + 0x58), iVar7 == 0)) {
    if ((*(uint *)(param_1 + 0x1b3c) & 1) == 0) {
      uVar8 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_3 + 0x50);
      if (iVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (uint)*(byte *)(param_3 + 0x54);
        iVar3 = rtw_parse_wpa_ie(iVar7 + -2,uVar8 + 2,local_24,&local_28,0);
        if (iVar3 != 1) {
          return 0x28;
        }
        *(undefined4 *)(param_2 + 0xc50) = 1;
        *(uint *)(param_2 + 0xc54) = *(uint *)(param_2 + 0xc54) | 1;
        uVar6 = *(uint *)(param_1 + 0x1b40) & local_24[0];
        *(uint *)(param_2 + 0xc58) = uVar6;
        uVar5 = *(uint *)(param_1 + 0x1b48) & local_28;
        *(uint *)(param_2 + 0xc60) = uVar5;
        if (uVar6 == 0) {
          return 0x29;
        }
        if (uVar5 == 0) {
          return 0x2a;
        }
      }
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_3 + 0x5c);
    iVar3 = rtw_parse_wpa2_ie(iVar7 + -2,uVar8 + 2,local_24,&local_28,&local_2c,&local_30,&local_31,
                              &local_32);
    if (iVar3 != 1) {
      return 0x28;
    }
    *(undefined4 *)(param_2 + 0xc50) = 1;
    *(uint *)(param_2 + 0xc54) = *(uint *)(param_2 + 0xc54) | 2;
    uVar5 = local_24[0] & *(uint *)(param_1 + 0x1b44);
    *(uint *)(param_2 + 0xc5c) = uVar5;
    uVar6 = *(uint *)(param_1 + 0x1b4c) & local_28;
    *(uint *)(param_2 + 0xc64) = uVar6;
    *(uint *)(param_2 + 0xc68) = local_30;
    if ((*(uint *)(param_1 + 0x18) & 0x10) != 0) {
      if (((local_30 & 0x80) != 0) && (local_31 == 0)) {
        return 0x1f;
      }
      if ((local_30 & *(uint *)(param_1 + 0x1b50)) == 0) {
        return 0x2b;
      }
    }
    if (uVar5 == 0) {
      return 0x29;
    }
    if (uVar6 == 0) {
      return 0x2a;
    }
  }
  if ((*(int *)(param_1 + 0x16fc) != 0) &&
     (iVar3 = rtw_check_amsdu_disable(*(undefined1 *)(param_1 + 0x2f65),local_32), iVar3 == 1)) {
    *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0x20000;
  }
  bVar1 = *(byte *)(param_1 + 0x1b54);
  if (bVar1 == 3) {
    if (local_31 < 2) {
      return 0x1f;
    }
  }
  else {
    bVar9 = bVar1 == 1;
    if (bVar1 < 2) {
      bVar9 = local_31 == 3;
    }
    if (bVar9) {
      return 0x1f;
    }
    bVar2 = local_31;
    if (1 < local_31) {
      bVar2 = bVar1;
    }
    if (bVar2 < 2) goto LAB_00054432;
  }
  *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0x400;
  if ((1 < *(byte *)(param_1 + 0x1b54)) &&
     (iVar3 = security_type_bip_to_gmcs(*(undefined4 *)(param_1 + 0x1a60)), iVar3 != local_2c)) {
    return 0x2e;
  }
LAB_00054432:
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    return 0;
  }
  if (((*(char *)(param_1 + 0x1dfe) == '\x04') && ((*(uint *)(param_2 + 0xc68) & 0x80) != 0)) &&
     (*(int *)(param_2 + 0xbc8) == 0)) {
    iVar3 = rtw_cached_pmkid(param_1,param_2 + 0x21);
    if (iVar3 == -1) {
      if (rtw_drv_log_level < 4) {
        return 0x35;
      }
      printk("%s%sRTW: SAE: No PMKSA cache entry found\n",&_LC2,&_LC2);
      return 0x35;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: SAE: PMKSA cache entry found\n",&_LC2,&_LC2);
    }
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      return 0;
    }
  }
  *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) & 0xffffcfff;
  if (iVar7 == 0) {
    if (*(int *)(param_3 + 0x70) == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: STA did not include WPA/RSN IE in (Re)Association Request - possible WPS use\n"
               ,&_LC2,&_LC2);
      }
      *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0x2000;
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: STA included WPS IE in (Re)Association Request - assume WPS is used\n",
               &_LC2,&_LC2);
      }
      *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0x1000;
    }
    uVar4 = 0;
    if ((*(int *)(param_1 + 0x1b3c) != 0) && (uVar4 = 0, (*(uint *)(param_2 + 0xbac) & 0x3000) != 0)
       ) {
      if (*(int *)(param_1 + 0x634) == 0) {
        uVar4 = 0;
      }
      else {
        local_33 = '\0';
        rtw_get_wps_attr_content
                  (*(int *)(param_1 + 0x634),*(undefined4 *)(param_1 + 0x638),0x1041,&local_33,0);
        uVar4 = 0;
        if (local_33 == '\0') {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: selected_registrar is _FALSE , or AP is not ready to do WPS\n",&_LC2,
                   &_LC2);
          }
          uVar4 = 0x11;
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x1b3c) == 0) {
    if (rtw_drv_log_level < 4) {
      uVar4 = 0x28;
    }
    else {
      printk("%s%sRTW: STA %02x:%02x:%02x:%02x:%02x:%02x: WPA/RSN IE in association request, but AP don\'t support WPA/RSN\n"
             ,&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
             *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
             *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26));
      uVar4 = 0x28;
    }
  }
  else if (*(int *)(param_3 + 0x70) == 0) {
    uVar8 = uVar8 + 2;
    if (0x1f < uVar8) {
      uVar8 = 0x20;
    }
    _rtw_memcpy(param_2 + 0xc6c,iVar7 + -2,uVar8);
    uVar4 = 0;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: STA included WPS IE in (Re)Association Request - WPS is used\n",&_LC2,&_LC2);
    }
    *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0x1000;
    uVar4 = 0;
  }
  return uVar4;
}
