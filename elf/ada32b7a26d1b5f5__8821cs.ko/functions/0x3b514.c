// 功能：实现 join_cmd_hdl：处理相关业务逻辑；调用 issue_deauth_ex、flush_all_cam_entry、del_timer、Set_MSR、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: ERROR %s: get beacon keys failed "，根据条件分支处理，包含循环遍历。
// 名称：join_cmd_hdl
// 地址：0x3b514
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 join_cmd_hdl(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29 [5];

  iVar10 = param_1 + 0xb86;
  iVar11 = *(int *)(param_1 + 0x24);
  local_2d = 0;
  if ((*(uint *)(param_1 + 0xa5c) & 0x4000) != 0) {
    if ((*(uint *)(param_1 + 0xa5c) & 2) != 0) {
      local_80 = 100;
      issue_deauth_ex(param_1,param_1 + 0xb8a,3,1);
    }
    *(undefined4 *)(param_1 + 0xa5c) = 0;
    flush_all_cam_entry(param_1);
    del_timer(param_1 + 0xf3c);
    Set_MSR(param_1,2);
    rtw_hal_set_hwreg(param_1,0xb,0);
    if ((*(uint *)(param_1 + 0xa5c) & 2) != 0) {
      rtw_hal_rcr_set_chk_bssid(param_1,8);
    }
  }
  rtw_joinbss_reset(param_1);
  *(undefined1 *)(param_1 + 0xb12) = 0;
  *(undefined1 *)(param_1 + 0xb11) = 0;
  *(undefined1 *)(param_1 + 0xb14) = 0;
  *(undefined1 *)(param_1 + 0xb15) = 0;
  *(undefined1 *)(param_1 + 0xb16) = 0;
  *(undefined1 *)(param_1 + 0xb1b) = 0;
  *(undefined1 *)(param_1 + 0xb1d) = 0;
  *(undefined1 *)(param_1 + 0xb20) = 0;
  *(undefined1 *)(param_1 + 0xb22) = 0;
  _rtw_memcpy(iVar10,param_2,0x88);
  uVar6 = *(uint *)(param_2 + 0x88);
  *(uint *)(param_1 + 0xc0e) = uVar6;
  if (uVar6 < 0x301) {
    if (uVar6 < 2) {
      report_join_res(param_1,0xfffffffc,1);
      uVar4 = 0;
    }
    else {
      iVar9 = param_1 + 0xc12;
      _rtw_memcpy(iVar9,param_2 + 0x8c);
      uVar3 = get_beacon_interval(iVar10);
      *(undefined2 *)(param_1 + 0xb0a) = uVar3;
      if (0xc < *(int *)(param_1 + 0xc0e) - 2U) {
        uVar6 = 0xc;
        do {
          iVar7 = iVar9 + uVar6;
          bVar1 = *(byte *)(iVar9 + uVar6);
          if (bVar1 == 0xbf) {
            *(undefined1 *)(param_1 + 0xb22) = 1;
          }
          else if (bVar1 < 0xc0) {
            if (bVar1 == 0x2d) {
              *(undefined1 *)(param_1 + 0xb15) = 1;
            }
            else if (bVar1 == 0x3d) {
              *(undefined1 *)(param_1 + 0xb16) = 1;
            }
          }
          else if ((bVar1 == 0xdd) && (iVar5 = _rtw_memcmp(iVar7 + 2,&WMM_OUI,4), iVar5 != 0)) {
            WMM_param_handler(param_1,iVar7);
          }
          uVar6 = uVar6 + *(byte *)(iVar7 + 1) + 2;
        } while (uVar6 < *(int *)(param_1 + 0xc0e) - 2U);
      }
      local_7c = 1;
      local_80 = 1;
      rtw_bss_get_chbw(iVar10,param_1 + 0x710,param_1 + 0x711,param_1 + 0x712);
      rtw_adjust_chbw(param_1,*(undefined1 *)(param_1 + 0x710),param_1 + 0x711,param_1 + 0x712);
      iVar10 = rtw_chk_start_clnt_join(param_1,&local_2a,&local_2b,&local_2c);
      if (iVar10 == 0) {
        report_join_res(param_1,0xfffffffc,1);
        uVar4 = 0;
      }
      else {
        rtw_hal_set_hwreg(param_1,3,param_1 + 0xb8a);
        if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
          uVar4 = 0xd;
        }
        else {
          uVar4 = 6;
        }
        rtw_hal_rcr_set_chk_bssid(param_1,uVar4);
        local_29[0] = 0;
        rtw_hal_set_hwreg(param_1,0xd,local_29);
        rtw_btcoex_connect_notify(param_1,local_29[0]);
        local_2d = 1;
        rtw_hal_set_hwreg(param_1,0x45,&local_2d);
        set_channel_bwmode(param_1,local_2a,local_2c,local_2b);
        local_2d = 0;
        rtw_hal_set_hwreg(param_1,0x45,&local_2d);
        del_timer(param_1 + 0xf3c);
        start_clnt_join(param_1);
        *(int *)(((uint)&local_80 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_80 & 0xffffe000) + 4) + 0x200;
        if ((iVar11 != 0) && ((*(uint *)(param_1 + 0xa5c) & 0x300) != 0)) {
          update_network(param_1 + 0x105,iVar11 + 0x69,param_1,1);
          iVar10 = rtw_get_bcn_keys_from_bss(iVar11 + 0x69,auStack_78);
          if (iVar10 == 1) {
            _rtw_memcpy(param_1 + 0x4a0,auStack_78,0x48);
            iVar10 = is_hidden_ssid(auStack_78,local_58);
            if (iVar10 != 0) {
              _rtw_memcpy(param_1 + 0x4a0,param_1 + 0xb96,0x20);
              *(undefined4 *)(param_1 + 0x4c0) = *(undefined4 *)(param_1 + 0xb92);
            }
          }
          else {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s: get beacon keys failed\n",&_LC1,&_LC1,"join_cmd_hdl");
            }
            _rtw_memset(param_1 + 0x4a0,0,0x48);
          }
          uVar2 = check_assoc_AP(iVar11 + 0xf5,*(undefined4 *)(iVar11 + 0xf1));
          *(undefined1 *)(param_1 + 0xb0e) = uVar2;
          rtw_phydm_update_ap_vendor_ie(param_1);
          uVar8 = *(uint *)(iVar11 + 0x3f5);
          iVar9 = *(int *)(iVar11 + 0x3f9);
          iVar10 = _rtw_get_passing_time_ms(*(undefined4 *)(iVar11 + 0x10));
          uVar6 = iVar10 * 1000;
          *(uint *)(param_1 + 0xf70) = uVar8 + uVar6;
          *(uint *)(param_1 + 0xf74) = iVar9 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6);
          *(undefined4 *)(param_1 + 0xf78) = 0;
          *(undefined4 *)(param_1 + 0xf7c) = 0;
          start_clnt_auth(param_1);
        }
        __local_bh_enable_ip(0x3b740,0x200);
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 4;
  }
  return uVar4;
}
