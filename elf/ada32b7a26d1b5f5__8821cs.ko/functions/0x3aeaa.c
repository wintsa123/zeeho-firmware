// 功能：实现 rtw_join_done_chk_ch：处理相关业务逻辑；调用 rtw_mi_get_ch_setting_union、rtw_is_chbw_grouped、rtw_adjust_chbw、rtw_chset_sync_chbw、printk，使用字符串 "%s%sRTW: %s(%s) %u,%u,%u => %u,%u,%u "，并访问全局量 LAB_0003af5c，根据条件分支处理。
// 名称：rtw_join_done_chk_ch
// 地址：0x3aeaa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_join_done_chk_ch(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  byte local_2b;
  byte local_2a;
  byte local_29 [5];

  iVar6 = *(int *)(param_1 + 0x14);
  iVar4 = rtw_mi_get_ch_setting_union(param_1,local_29,&local_2b,&local_2a);
  uVar5 = ~param_2 >> 0x1f;
  if (0 < iVar4) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if ((int)param_2 < 0) goto LAB_0003af5c;
    if (((*(char *)(iVar6 + 0x108) != '\0') &&
        (iVar4 = *(int *)(iVar6 + 0x104), param_1 != iVar4 && iVar4 != 0)) &&
       (((*(uint *)(iVar4 + 0x18) & 0x210) != 0 && ((*(uint *)(iVar4 + 0x18) & 1) != 0)))) {
      local_4c = (byte *)(uint)*(byte *)(iVar4 + 0x712);
      local_50 = (byte *)(uint)*(byte *)(iVar4 + 0x711);
      iVar6 = rtw_is_chbw_grouped(local_29[0],local_2b,local_2a,*(undefined1 *)(iVar4 + 0x710));
      if (iVar6 == 0) {
        bVar1 = *(byte *)(iVar4 + 0x710);
        bVar2 = *(byte *)(iVar4 + 0x711);
        bVar3 = *(byte *)(iVar4 + 0x712);
        *(undefined1 *)(iVar4 + 0x711) = *(undefined1 *)(iVar4 + 0x6c6);
        *(byte *)(iVar4 + 0x710) = local_29[0];
        rtw_adjust_chbw(iVar4,local_29[0],iVar4 + 0x711,iVar4 + 0x712);
        local_40 = 0;
        local_44 = 1;
        local_48 = &local_2a;
        local_4c = &local_2b;
        local_50 = local_29;
        rtw_chset_sync_chbw(*(int *)(param_1 + 0x14) + 0x68c,iVar4 + 0x710,iVar4 + 0x711,
                            iVar4 + 0x712);
        if (3 < rtw_drv_log_level) {
          local_38 = (uint)*(byte *)(iVar4 + 0x712);
          local_3c = (uint)*(byte *)(iVar4 + 0x711);
          local_40 = (uint)*(byte *)(iVar4 + 0x710);
          local_50 = *(byte **)(iVar4 + 0x46a4);
          local_4c = (byte *)(uint)bVar1;
          local_48 = (byte *)(uint)bVar2;
          local_44 = (uint)bVar3;
          printk("%s%sRTW: %s(%s) %u,%u,%u => %u,%u,%u\n",&_LC1,&_LC1,"rtw_join_done_chk_ch");
        }
        local_50 = (byte *)(uint)*(byte *)(iVar4 + 0x712);
        rtw_ap_update_bss_chbw
                  (iVar4,iVar4 + 0xb86,*(undefined1 *)(iVar4 + 0x710),*(undefined1 *)(iVar4 + 0x711)
                  );
        _rtw_memcpy(iVar4 + 0x105,iVar4 + 0xb86,0x394);
        rtw_start_bss_hdl_after_chbw_decided(iVar4);
        local_4c = (byte *)0x0;
        local_50 = (byte *)(uint)*(byte *)(iVar4 + 0x574);
        rtw_cfg80211_ch_switch_notify
                  (iVar4,*(undefined1 *)(iVar4 + 0x710),*(undefined1 *)(iVar4 + 0x711),
                   *(undefined1 *)(iVar4 + 0x712));
      }
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xff7fffff;
      rtw_mi_update_iface_status((uint *)(iVar4 + 0x18),0x800000);
      __local_bh_enable_ip(0x3b00a,0x200);
      if (*(char *)(iVar4 + 0x568) != '\0') {
        local_4c = (byte *)0x118df0;
        local_50 = (byte *)0x0;
        _update_beacon(iVar4,0x23,0,0);
      }
      local_4c = (byte *)0x118df0;
      local_50 = (byte *)0x0;
      _update_beacon(iVar4,0xff,0,1);
    }
    rtw_dfs_rd_en_decision(param_1,7,0);
    iVar4 = rtw_mi_get_ch_setting_union(param_1,local_29,&local_2b,&local_2a);
    if (iVar4 == 0) {
      rtw_mi_update_union_chan_inf(param_1,local_29[0],local_2a,local_2b);
      goto LAB_0003af26;
    }
LAB_0003af84:
    if (3 < rtw_drv_log_level) {
      local_44 = (uint)local_2a;
      local_48 = (byte *)(uint)local_2b;
      local_4c = (byte *)(uint)local_29[0];
      local_50 = *(byte **)(param_1 + 0x46a4);
      printk("%s%sRTW: %s(%s) union:%u,%u,%u\n",&_LC1,&_LC1,"rtw_join_done_chk_ch");
    }
    set_channel_bwmode(param_1,local_29[0],local_2a,local_2b);
  }
  else {
    dump_adapters_status(0,iVar6);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x4013);
    param_2 = 0xffffffff;
LAB_0003af5c:
    if ((((*(char *)(iVar6 + 0x108) != '\0') &&
         (iVar4 = *(int *)(iVar6 + 0x104), param_1 != iVar4 && iVar4 != 0)) &&
        ((*(uint *)(iVar4 + 0x18) & 0x210) != 0)) && ((*(uint *)(iVar4 + 0x18) & 1) != 0)) {
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0xff7fffff;
      rtw_mi_update_iface_status((uint *)(iVar4 + 0x18),0x800000);
      __local_bh_enable_ip(0x3b180,0x200);
      local_4c = (byte *)0x118df0;
      local_50 = (byte *)0x0;
      _update_beacon(iVar4,0xff,0,1);
    }
    rtw_dfs_rd_en_decision(param_1,8,0);
    iVar4 = rtw_mi_get_ch_setting_union(param_1,local_29,&local_2b,&local_2a);
    if (iVar4 != 0) goto LAB_0003af84;
  }
  rtw_mi_update_union_chan_inf(param_1,local_29[0],local_2a,local_2b);
  if ((int)param_2 < 0) {
    return;
  }
LAB_0003af26:
  rtw_rfctl_update_op_mode
            (*(int *)(param_1 + 0x14) + 0x670,1 << *(sbyte *)(param_1 + 0x47dc) & 0xff);
  return;
}
