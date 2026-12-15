// 功能：实现 rtw_check_bcn_info：检查条件或比较数据并返回判断结果；调用 rtw_mi_get_ap_mesh_ifbmp、rtw_mi_get_ld_sta_ifbmp、is_client_associated_to_ap、rtw_get_bcn_keys、is_hidden_ssid，使用字符串 "%s%sRTW: u_ch=%d, u_bw=%d, u_offset=%d, recv_…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_check_bcn_info
// 地址：0x40c48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_check_bcn_info(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  byte local_6b;
  byte local_6a;
  byte local_69;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  byte local_44;
  byte local_43;
  byte local_42;

  iVar1 = rtw_mi_get_ap_mesh_ifbmp();
  uVar2 = rtw_mi_get_ld_sta_ifbmp(param_1);
  iVar3 = is_client_associated_to_ap(param_1);
  if (iVar3 == 0) {
    uVar4 = 1;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar8 = *(int *)(iVar7 + 0x104);
    iVar3 = rtw_get_bcn_keys(param_1,param_2,param_3,auStack_68);
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    else {
      iVar5 = param_1 + 0x4a0;
      iVar3 = is_hidden_ssid(auStack_68,local_48);
      if (iVar3 != 0) {
        _rtw_memcpy(auStack_68,iVar5,*(undefined4 *)(param_1 + 0x4c0));
        local_48 = *(undefined4 *)(param_1 + 0x4c0);
      }
      if ((*(uint *)(param_1 + 0x18) & 0x40000000) != 0) {
        rtw_mi_get_ch_setting_union(param_1,&local_6b,&local_69,&local_6a);
        if (*(byte *)(param_1 + 0x4e8) < 5) {
          if (local_44 == local_6b) {
            *(byte *)(param_1 + 0x4e8) = *(byte *)(param_1 + 0x4e8) + 1;
          }
          return 1;
        }
        *(undefined1 *)(param_1 + 0x4e8) = 0;
        _rtw_memcpy(iVar5,auStack_68,0x48);
        *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xbfffffff;
        rtw_mi_update_iface_status((uint *)(param_1 + 0x18),0x40000000);
        __local_bh_enable_ip(0x40d84,0x200);
        del_timer(iVar8 + 0xf94);
        local_88 = (uint)local_69;
        if ((local_88 < local_43) ||
           ((uVar6 = (uint)local_42, uVar6 != 0 && (uVar6 != local_6a && local_6a != 0)))) {
          if ((uVar2 != 0) && (*(char *)(iVar7 + 0x108) != '\0')) {
            iVar3 = *(int *)(iVar7 + 0x104);
            if ((iVar3 != 0) && ((uVar2 >> *(sbyte *)(iVar3 + 0x47dc) & 1) != 0)) {
              *(byte *)(iVar3 + 0x710) = local_44;
              *(byte *)(iVar3 + 0x711) = local_43;
              *(byte *)(iVar3 + 0x712) = local_42;
              *(uint *)(iVar3 + 0x16d) = (uint)local_44;
            }
          }
          if (iVar1 == 0) {
            rtw_dfs_rd_en_decision(*(undefined4 *)(iVar7 + 0x104),0x11,0);
            local_88 = 0;
            rtw_set_chbw_cmd(param_1,local_44,local_43,local_42);
          }
          else {
            local_80 = 0xffffffff;
            local_84 = 0xfffffffe;
            local_88 = (uint)local_44;
            rtw_change_bss_chbw_cmd(*(undefined4 *)(iVar7 + 0x104),0,iVar1);
          }
          rtw_mi_get_ch_setting_union(param_1,&local_6b,&local_69,&local_6a);
        }
        else if (3 < rtw_drv_log_level) {
          local_80 = (uint)local_44;
          local_84 = (uint)local_6a;
          local_7c = (uint)local_43;
          local_78 = uVar6;
          printk("%s%sRTW: u_ch=%d, u_bw=%d, u_offset=%d, recv_beacon.ch=%d, recv_beacon.bw=%d, recv_beacon.offset=%d\n"
                 ,&_LC2,&_LC2,local_6b);
        }
        local_84 = 0;
        local_88 = (uint)*(byte *)(param_1 + 0x574);
        rtw_cfg80211_ch_switch_notify(param_1,local_6b,local_69,local_6a);
        rtw_iqk_cmd(param_1,0);
        iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
        if (iVar1 != 0) {
          rtw_dm_ra_mask_wk_cmd(param_1,iVar1);
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: csa : update beacon done, WIFI_CSA_UPDATE_BEACON is clear\n",&_LC2,&_LC2)
          ;
        }
      }
      iVar1 = _rtw_memcmp(auStack_68,iVar5,0x48);
      if (iVar1 == 0) {
        if (3 < rtw_drv_log_level) {
          local_88 = *(uint *)(param_1 + 0x46a4);
          printk("%s%sRTW: %s(%s) new beacon occur!!\n",&_LC2,&_LC2,"rtw_check_bcn_info");
          if (3 < rtw_drv_log_level) {
            local_88 = *(uint *)(param_1 + 0x46a4);
            printk("%s%sRTW: %s(%s) cur beacon key:\n",&_LC2,&_LC2,"rtw_check_bcn_info");
          }
        }
        rtw_dump_bcn_keys(0,iVar5);
        if (3 < rtw_drv_log_level) {
          local_88 = *(uint *)(param_1 + 0x46a4);
          printk("%s%sRTW: %s(%s) new beacon key:\n",&_LC2,&_LC2,"rtw_check_bcn_info");
        }
        rtw_dump_bcn_keys(0,auStack_68);
        rtw_bcn_key_err_fix(iVar5,auStack_68);
        iVar1 = rtw_bcn_key_compare(iVar5,auStack_68);
        uVar4 = 0;
        if (iVar1 != 0) {
          _rtw_memcpy(iVar5,auStack_68,0x48);
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
