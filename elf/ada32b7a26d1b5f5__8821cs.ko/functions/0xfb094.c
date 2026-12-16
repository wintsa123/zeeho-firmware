// 功能：实现 odm_tx_pwr_track_set_pwr8821c：设置、写入或发送数据；调用 hw_rate_to_m_rate、mpt_to_mgnt_rate、printk、odm_get_tx_power_index、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] Call:%s tx_rate=0x%X "，根据条件分支处理，读写参数对象字段。
// 名称：odm_tx_pwr_track_set_pwr8821c
// 地址：0xfb094
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_tx_pwr_track_set_pwr8821c(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = *(undefined1 *)param_1[0x33];
  uVar2 = *(undefined1 *)param_1[0x32];
  if (*(char *)param_1[0x48] == '\0') {
    if (*(short *)param_1[0x3d] == 0) {
      if (*(char *)((int)param_1 + 0x159) == '\0') {
        uVar5 = (uint)*(byte *)(param_1 + 0x1c4);
      }
      else {
        uVar5 = hw_rate_to_m_rate(*(undefined1 *)((int)param_1 + 0x199));
      }
    }
    else {
      uVar5 = (uint)(byte)*(short *)param_1[0x3d];
    }
  }
  else {
    uVar5 = mpt_to_mgnt_rate(*(undefined4 *)(*param_1 + 0x366c));
  }
  if (((param_1[0x1c6] & 1U) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] Call:%s tx_rate=0x%X\n",&_LC0,&_LC0,"odm_tx_pwr_track_set_pwr8821c",uVar5)
    ;
    if (((param_1[0x1c6] & 1U) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] pRF->default_ofdm_index=%d   pRF->default_cck_index=%d\n",&_LC0,&_LC0,
             *(undefined1 *)((int)param_1 + 0x36b9),*(undefined1 *)((int)param_1 + 0x36ba));
      if (((param_1[0x1c6] & 1U) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] pRF->absolute_ofdm_swing_idx=%d   pRF->remnant_ofdm_swing_idx=%d   pRF->absolute_cck_swing_idx=%d   pRF->remnant_cck_swing_idx=%d   rf_path=%d\n"
               ,&_LC0,&_LC0,(int)*(char *)((int)param_1 + param_3 + 0x36bd),
               (int)*(char *)((int)param_1 + param_3 + 0x36c1),
               (int)*(char *)((int)param_1 + param_3 + 0x36c5),(int)*(char *)((int)param_1 + 0x36c9)
               ,param_3);
      }
    }
  }
  uVar5 = odm_get_tx_power_index(param_1,param_3,uVar5,uVar2,uVar1);
  if (0x3e < uVar5) {
    uVar5 = 0x3f;
  }
  uVar6 = 0x3f - (uVar5 & 0xff) & 0xff;
  if (((param_1[0x1c6] & 1U) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] tx_power_index=%d tx_power_index_offest_upper_bound=%d tx_power_index_offest_lower_bound=%d rf_path=%d\n"
           ,&_LC0,&_LC0,uVar5 & 0xff,uVar6,(int)(char)-(char)uVar5,param_3);
  }
  if (param_2 == 0) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0xc94,0x7e,*(byte *)((int)param_1 + 0x36bd) & 0x3f);
      odm_set_bb_reg(param_1,0xc1c,0xffe00000,
                     *(undefined4 *)
                      (tx_scaling_table_jaguar + (uint)*(byte *)((int)param_1 + 0x36ab) * 4));
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    get_mix_mode_tx_agc_bbs_wing_offset_8821c(param_1,2,0,uVar6,(int)(char)-(char)uVar5);
    odm_set_bb_reg(param_1,0xc94,0x7e,*(byte *)((int)param_1 + 0x36bd) & 0x3f);
    odm_set_bb_reg(param_1,0xc1c,0xffe00000,
                   *(undefined4 *)
                    (tx_scaling_table_jaguar + (uint)*(byte *)((int)param_1 + 0x36ab) * 4));
    if (((param_1[0x1c6] & 1U) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_bb_reg(param_1,0xc94,0x7e);
      uVar4 = odm_get_bb_reg(param_1,0xc1c,0xffe00000);
      printk("%s%sRTW: [RF] TXAGC(0xC94)=0x%x BBSwing(0xc1c)=0x%x BBSwingIndex=%d rf_path=%d\n",
             &_LC0,&_LC0,uVar3,uVar4,*(undefined1 *)((int)param_1 + 0x36ab),0);
    }
  }
  return;
}
