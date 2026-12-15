// 功能：实现 rtw_stassoc_event_callback：处理相关业务逻辑；调用 rtw_access_ctrl、rtw_get_stainfo、printk、s、warn_slowpath_null，使用字符串 "%s%sRTW: ERROR %s(%s) get no sta_info with %0…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_stassoc_event_callback
// 地址：0x2affc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_stassoc_event_callback(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;

  iVar1 = rtw_access_ctrl();
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
      iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2);
      if (iVar1 == 0) {
        if (1 < rtw_drv_log_level) {
          local_20 = (uint)param_2[5];
          local_24 = (uint)param_2[4];
          local_28 = (uint)param_2[3];
          local_2c = (uint)param_2[2];
          local_30 = (uint)param_2[1];
          local_34 = (uint)*param_2;
          local_38 = *(undefined4 *)(param_1 + 0x46a4);
          printk("%s%sRTW: ERROR %s(%s) get no sta_info with %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,
                 &_LC0,"rtw_stassoc_event_callback");
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0xc28);
      }
      else {
        rtw_sta_media_status_rpt(param_1,iVar1,1);
        if (*(int *)(param_1 + 0x1750) == 2) {
          *(undefined4 *)(iVar1 + 0x214) = *(undefined4 *)(param_1 + 0x1754);
        }
        *(undefined4 *)(iVar1 + 0x210) = 0;
        *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
        if (((*(uint *)(param_1 + 0x18) & 0x60) != 0) && (*(int *)(param_1 + 0x14c8) == 2)) {
          *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
               *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
          iVar2 = _rtw_find_network(param_1 + 0x60,param_1 + 0x109);
          *(int *)(param_1 + 0x49c) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0xc) = 1;
          }
          __local_bh_enable_ip(0x2b1ec,0x200);
          rtw_indicate_connect(param_1);
        }
        __local_bh_enable_ip(0x2b0ea,0x200);
        mlmeext_sta_add_event_callback(param_1,iVar1);
      }
    }
    else {
      iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2);
      if (iVar1 != 0) {
        rtw_sta_media_status_rpt(param_1,iVar1,1);
        ap_sta_info_defer_update(param_1,iVar1);
        if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: indicate_sta_assoc_event to upper layer - hostapd\n",&_LC0,&_LC0);
          }
          *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
               *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
          if (((*(int *)(iVar1 + 0xd34) == 0) || (*(int *)(iVar1 + 0xd38) == 0)) ||
             (iVar2 = dbg_rtw_zmalloc(*(int *)(iVar1 + 0xd38),1,"rtw_stassoc_event_callback",0xc00),
             iVar2 == 0)) {
            __local_bh_enable_ip(0x2b13e,0x200);
          }
          else {
            iVar3 = *(int *)(iVar1 + 0xd38);
            _rtw_memcpy(iVar2,*(undefined4 *)(iVar1 + 0xd34),iVar3);
            __local_bh_enable_ip(0x2b13e,0x200);
            if (iVar3 != 0) {
              rtw_cfg80211_indicate_sta_assoc(param_1,iVar2,iVar3);
              local_38 = 0xc0a;
              dbg_rtw_mfree(iVar2,iVar3,1,"rtw_stassoc_event_callback");
            }
          }
        }
        if ((*(uint *)(param_1 + 0x1754) & 0xfffffffb) == 1) {
          rtw_ap_wep_pk_setting(param_1,iVar1);
        }
      }
    }
    rtw_set_rts_bw(param_1);
  }
  return;
}
