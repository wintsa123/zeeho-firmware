// 功能：内部函数：作为内部辅助例程执行数据处理；调用 correct_TSF、rtw_hal_set_hwreg、rtw_hal_rcr_set_chk_bssid、printk、warn_slowpath_null，使用字符串 "%s%sRTW: state:0x%x "，并访问全局量 LAB_0002c954，根据条件分支处理。
// 名称：FUN_0002c858
// 地址：0x2c858
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0002c858(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;

  local_13 = 0xe00;
  local_11 = 0xc6;
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 0x10) == 0) {
    if ((uVar3 & 0x200) == 0) {
      if ((uVar3 & 8) != 0) {
        correct_TSF(param_1,8);
        rtw_hal_set_hwreg(param_1,0xb,0);
        rtw_hal_set_hwreg(param_1,3,&null_addr);
        rtw_hal_rcr_set_chk_bssid(param_1,8);
        uVar4 = 8;
        goto LAB_0002c954;
      }
      if ((uVar3 & 0x60) == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: state:0x%x\n",&_LC1,&_LC1);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x31b5);
        uVar4 = 0;
      }
      else {
        uVar4 = 0xe;
      }
    }
    else {
      uVar4 = 0x10;
    }
  }
  else {
    uVar4 = 0xc;
  }
  rtw_hal_set_hwreg(param_1,0xb,0);
  rtw_hal_set_hwreg(param_1,3,&null_addr);
LAB_0002c954:
  Set_MSR(param_1,2);
  uVar1 = get_my_bssid(param_1 + 0xb3e);
  iVar2 = _rtw_memcmp(uVar1,&local_13,3);
  if (iVar2 != 0) {
    local_14 = 0;
    rtw_hal_set_hwreg(param_1,0x5a,&local_14);
  }
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined1 *)(param_1 + 0x6c9) = 0;
  *(undefined1 *)(param_1 + 0x6ca) = 0;
  if ((~*(uint *)(param_1 + 0x18) & 0x800008) != 0) {
    rtw_dfs_rd_en_decision(param_1,uVar4,0);
    iVar2 = rtw_mi_get_ch_setting_union_no_self(param_1,&local_16,&local_15,&local_14);
    if (iVar2 != 0) {
      set_channel_bwmode(param_1,local_16,local_14,local_15);
    }
    rtw_mi_update_union_chan_inf(param_1,local_16,local_14,local_15);
    rtw_rfctl_update_op_mode
              (*(int *)(param_1 + 0x14) + 0x668,1 << (uint)*(byte *)(param_1 + 0x4774) & 0xff,0);
  }
  flush_all_cam_entry(param_1);
  del_timer(param_1 + 0xef4);
  *(undefined1 *)(param_1 + 0x5d6) = 0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    *(undefined1 *)(param_1 + 0x568) = 0;
    *(undefined2 *)(param_1 + 0x56a) = 0;
    *(undefined1 *)(param_1 + 0x56c) = 0;
    *(undefined1 *)(param_1 + 0x56d) = 0;
    *(undefined1 *)(param_1 + 0x56e) = 0;
  }
  rtw_set_rts_bw(param_1);
  *(undefined1 *)(param_1 + 0xac6) = 0;
  rtw_phydm_update_ap_vendor_ie(param_1);
  return;
}
