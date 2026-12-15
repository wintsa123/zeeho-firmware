// 功能：实现 rtw_cfg80211_set_mgnt_wpsp2pie：设置、写入或发送数据；调用 rtw_get_wps_ie、rtw_get_p2p_ie、printk、dbg_rtw_mfree、dbg_rtw_malloc，使用字符串 "%s%sRTW: %s, ielen=%d "，并访问全局量 LAB_00082c8e，根据条件分支处理。
// 名称：rtw_cfg80211_set_mgnt_wpsp2pie
// 地址：0x82a68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cfg80211_set_mgnt_wpsp2pie(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  ushort local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined1 local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  int local_28;
  int local_24 [2];

  local_24[0] = 0;
  local_28 = 0;
  iVar1 = rtw_get_wps_ie(param_2,param_3,0,local_24);
  if ((iVar1 == 0) || (local_24[0] == 0)) {
    iVar1 = rtw_get_p2p_ie(param_2,param_3,0,&local_28);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
    if (local_28 == 0) {
      return 0;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
  if (param_4 != 2) {
    if (param_4 == 4) {
      iVar1 = *(int *)(param_1 + 0x480);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, ielen=%d\n",&_LC1,&_LC1,"rtw_cfg80211_set_assoc_resp_wpsp2pie",param_3)
        ;
      }
      if (param_3 < 1) {
        return 0;
      }
      iVar2 = rtw_get_wps_ie(param_2,param_3,0,&local_30);
      if ((iVar2 != 0) && (local_30 != 0)) {
        if (*(int *)(iVar1 + 0x68c) != 0) {
          uVar5 = *(undefined4 *)(iVar1 + 0x690);
          *(undefined4 *)(iVar1 + 0x690) = 0;
          dbg_rtw_mfree(*(int *)(iVar1 + 0x68c),uVar5,1,"rtw_cfg80211_set_assoc_resp_wpsp2pie",
                        0x1a66);
          *(undefined4 *)(iVar1 + 0x68c) = 0;
        }
        iVar3 = dbg_rtw_malloc(local_30,1,"rtw_cfg80211_set_assoc_resp_wpsp2pie",0x1a6a);
        *(int *)(iVar1 + 0x68c) = iVar3;
        if (iVar3 == 0) {
          if (rtw_drv_log_level < 4) {
            return 0xffffffea;
          }
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                 "rtw_cfg80211_set_assoc_resp_wpsp2pie",0x1a6c);
          return 0xffffffea;
        }
        _rtw_memcpy(iVar3,iVar2,local_30);
        *(int *)(iVar1 + 0x690) = local_30;
      }
      iVar2 = rtw_get_p2p_ie(param_2,param_3,0,&local_30);
      if ((iVar2 != 0) && (local_30 != 0)) {
        if (*(int *)(iVar1 + 0x6bc) != 0) {
          uVar5 = *(undefined4 *)(iVar1 + 0x6c0);
          *(undefined4 *)(iVar1 + 0x6c0) = 0;
          dbg_rtw_mfree(*(int *)(iVar1 + 0x6bc),uVar5,1,"rtw_cfg80211_set_assoc_resp_wpsp2pie",
                        0x1a79);
          *(undefined4 *)(iVar1 + 0x6bc) = 0;
        }
        iVar3 = dbg_rtw_malloc(local_30,1,"rtw_cfg80211_set_assoc_resp_wpsp2pie",0x1a7d);
        *(int *)(iVar1 + 0x6bc) = iVar3;
        if (iVar3 == 0) {
          if (rtw_drv_log_level < 4) {
            return 0xffffffea;
          }
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                 "rtw_cfg80211_set_assoc_resp_wpsp2pie",0x1a7f);
          return 0xffffffea;
        }
        _rtw_memcpy(iVar3,iVar2,local_30);
        *(int *)(iVar1 + 0x6c0) = local_30;
      }
      uVar5 = rtw_get_wfd_ie(param_2,param_3,0,&local_30);
      iVar1 = rtw_mlme_update_wfd_ie_data(iVar1 + 0x18,5,uVar5,local_30);
      if (iVar1 == 1) {
        return 0;
      }
      return 0xffffffea;
    }
    if (param_4 != 1) {
      return 0;
    }
    local_3c = 0;
    local_38 = 0;
    local_30 = 0x4f25000;
    local_2c = 0;
    local_2b = 0;
    local_29 = 0;
    local_34 = 0;
    iVar1 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) ielen=%d\n",&_LC1,&_LC1,"rtw_cfg80211_set_beacon_wpsp2pie",param_1,
             param_3);
    }
    if (param_3 < 1) {
      return 0;
    }
    iVar2 = rtw_get_wps_ie(param_2,param_3,0,&local_3c);
    if (iVar2 != 0) {
      if (*(int *)(iVar1 + 0x67c) != 0) {
        uVar5 = *(undefined4 *)(iVar1 + 0x680);
        *(undefined4 *)(iVar1 + 0x680) = 0;
        dbg_rtw_mfree(*(int *)(iVar1 + 0x67c),uVar5,1,"rtw_cfg80211_set_beacon_wpsp2pie",0x196d);
        *(undefined4 *)(iVar1 + 0x67c) = 0;
      }
      iVar3 = dbg_rtw_malloc(local_3c,1,"rtw_cfg80211_set_beacon_wpsp2pie",0x1971);
      *(int *)(iVar1 + 0x67c) = iVar3;
      if (iVar3 == 0) {
        if (rtw_drv_log_level < 4) {
          return 0xffffffea;
        }
        printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
               "rtw_cfg80211_set_beacon_wpsp2pie",0x1973);
        return 0xffffffea;
      }
      _rtw_memcpy(iVar3,iVar2,local_3c);
      *(undefined4 *)(iVar1 + 0x680) = local_3c;
      _update_beacon(iVar1,0xdd,&local_30,1,2,"rtw_cfg80211_set_beacon_wpsp2pie");
    }
    iVar2 = rtw_get_p2p_ie(param_2,param_3,0,&local_38);
    if (iVar2 != 0) {
      if (*(int *)(iVar1 + 0x694) != 0) {
        uVar5 = *(undefined4 *)(iVar1 + 0x698);
        *(undefined4 *)(iVar1 + 0x698) = 0;
        dbg_rtw_mfree(*(int *)(iVar1 + 0x694),uVar5,1,"rtw_cfg80211_set_beacon_wpsp2pie",0x198c);
        *(undefined4 *)(iVar1 + 0x694) = 0;
      }
      iVar3 = dbg_rtw_malloc(local_38,1,"rtw_cfg80211_set_beacon_wpsp2pie",0x1990);
      *(int *)(iVar1 + 0x694) = iVar3;
      if (iVar3 == 0) {
        if (rtw_drv_log_level < 4) {
          return 0xffffffea;
        }
        printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
               "rtw_cfg80211_set_beacon_wpsp2pie",0x1992);
        return 0xffffffea;
      }
      _rtw_memcpy(iVar3,iVar2,local_38);
      *(undefined4 *)(iVar1 + 0x698) = local_38;
    }
    iVar2 = rtw_get_wfd_ie(param_2,param_3,0,&local_34);
    if ((iVar2 == 0) ||
       (iVar2 = rtw_mlme_update_wfd_ie_data(iVar1 + 0x18,0,iVar2,local_34), iVar2 == 1)) {
      *(undefined1 *)(iVar1 + 0xf84) = 1;
      return 0;
    }
    return 0xffffffea;
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  if (param_3 < 1) {
LAB_00082c8e:
    iVar2 = *(int *)(param_1 + 0x480);
    uVar5 = _rtw_get_current_time(iVar1);
    *(undefined4 *)(iVar2 + 0x4774) = uVar5;
    uVar5 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x480);
    iVar2 = rtw_get_wps_ie(param_2,param_3,0,&local_3c);
    if (iVar2 != 0) {
      local_30 = 0;
      if ((*(uint *)(iVar3 + 0x18) & 0x100) != 0) {
        local_3e = local_3e & 0xff00;
        iVar1 = rtw_get_wps_attr_content(iVar2,local_3c,0x1041,&local_3e,0);
        if ((char)local_3e == '\0') {
          if (3 < rtw_drv_log_level) {
            iVar1 = printk("%s%sRTW: GO mode process WPS under site-survey,  sr no set\n",&_LC1,
                           &_LC1);
          }
          goto LAB_00082c8e;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s, got sr\n",&_LC1,&_LC1,"rtw_cfg80211_set_probe_resp_wpsp2pie");
        }
      }
      if (*(int *)(iVar3 + 0x684) != 0) {
        uVar5 = *(undefined4 *)(iVar3 + 0x688);
        *(undefined4 *)(iVar3 + 0x688) = 0;
        dbg_rtw_mfree(*(int *)(iVar3 + 0x684),uVar5,1,"rtw_cfg80211_set_probe_resp_wpsp2pie",0x19db)
        ;
        *(undefined4 *)(iVar3 + 0x684) = 0;
      }
      iVar1 = dbg_rtw_malloc(local_3c,1,"rtw_cfg80211_set_probe_resp_wpsp2pie",0x19df);
      *(int *)(iVar3 + 0x684) = iVar1;
      if (iVar1 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                 "rtw_cfg80211_set_probe_resp_wpsp2pie",0x19e1);
        }
        return 0xffffffea;
      }
      puVar4 = (ushort *)rtw_get_wps_attr_content(iVar2,local_3c,0x1008,0,&local_30);
      if ((puVar4 != (ushort *)0x0) && (*(int *)(*(int *)(iVar3 + 0x4744) + 4) == 9)) {
        *puVar4 = *puVar4 & 0x7fff;
      }
      _rtw_memcpy(*(undefined4 *)(iVar3 + 0x684),iVar2,local_3c);
      *(undefined4 *)(iVar3 + 0x688) = local_3c;
    }
    iVar1 = rtw_get_p2p_ie(param_2,param_3,0,&local_38);
    if (iVar1 == 0) {
LAB_00082ee4:
      uVar5 = rtw_get_wfd_ie(param_2,param_3,0,&local_34);
      iVar2 = rtw_mlme_update_wfd_ie_data(iVar3 + 0x18,2,uVar5,local_34);
      iVar1 = 1;
      if (iVar2 == 1) goto LAB_00082c8e;
    }
    else {
      local_3e = 0;
      local_30 = 2;
      iVar2 = rtw_get_p2p_attr_content(iVar1,local_38,2,&local_3e,&local_30);
      if ((iVar2 == 0) || ((local_3e & 0x100) == 0)) {
        if (*(int *)(iVar3 + 0x6a4) != 0) {
          uVar5 = *(undefined4 *)(iVar3 + 0x6a8);
          *(undefined4 *)(iVar3 + 0x6a8) = 0;
          dbg_rtw_mfree(*(int *)(iVar3 + 0x6a4),uVar5,1,"rtw_cfg80211_set_probe_resp_wpsp2pie",
                        0x1a21);
          *(undefined4 *)(iVar3 + 0x6a4) = 0;
        }
        iVar2 = dbg_rtw_malloc(local_38,1,"rtw_cfg80211_set_probe_resp_wpsp2pie",0x1a25);
        *(int *)(iVar3 + 0x6a4) = iVar2;
        if (iVar2 != 0) {
          _rtw_memcpy(iVar2,iVar1,local_38);
          *(undefined4 *)(iVar3 + 0x6a8) = local_38;
          goto LAB_00082ee4;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                 "rtw_cfg80211_set_probe_resp_wpsp2pie",0x1a27);
        }
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Got P2P Capability Attr, grp_cap=0x%x, is_GO\n",&_LC1,&_LC1,local_3e >> 8
                );
        }
        if (*(int *)(iVar3 + 0x6ac) != 0) {
          uVar5 = *(undefined4 *)(iVar3 + 0x6b0);
          *(undefined4 *)(iVar3 + 0x6b0) = 0;
          dbg_rtw_mfree(*(int *)(iVar3 + 0x6ac),uVar5,1,"rtw_cfg80211_set_probe_resp_wpsp2pie",
                        0x1a31);
          *(undefined4 *)(iVar3 + 0x6ac) = 0;
        }
        iVar2 = dbg_rtw_malloc(local_38,1,"rtw_cfg80211_set_probe_resp_wpsp2pie",0x1a35);
        *(int *)(iVar3 + 0x6ac) = iVar2;
        if (iVar2 != 0) {
          _rtw_memcpy(iVar2,iVar1,local_38);
          *(undefined4 *)(iVar3 + 0x6b0) = local_38;
          goto LAB_00082ee4;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
                 "rtw_cfg80211_set_probe_resp_wpsp2pie",0x1a37);
        }
      }
    }
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
