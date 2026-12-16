// 功能：设置 channel_bwmode。
// 名称：set_channel_bwmode
// 地址：0x3db9a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void set_channel_bwmode(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar2;
  undefined1 uVar1;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_38;
  undefined1 local_29 [5];

  if ((*(char *)(param_1 + 0x476e) != '\0') && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [%s] ch = %d, offset = %d, bwmode = %d\n",&_LC2,&_LC2,"set_channel_bwmode",
           param_2,param_3,param_4);
  }
  uVar3 = rtw_get_center_ch(param_2,param_4 & 0xff,param_3);
  if (param_4 == 2) {
    if (param_2 < uVar3) {
      local_38 = 1;
    }
    else if (uVar3 < param_2) {
      local_38 = 2;
    }
    else {
      local_38 = 0;
    }
  }
  else {
    local_38 = 0;
  }
  mutex_lock_interruptible(*(int *)(param_1 + 0x14) + 0xc4);
  iVar7 = *(int *)(param_1 + 0x14);
  iVar6 = iVar7 + 0x668;
  iVar4 = rtw_rfctl_overlap_radar_detect_ch(iVar6);
  iVar6 = _rtw_rfctl_overlap_radar_detect_ch(iVar6,param_2,param_4 & 0xff,param_3);
  uVar1 = (undefined1)param_4;
  uVar2 = (undefined1)param_3;
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0x14);
    if (*(byte *)(iVar6 + 0xe8) == param_2) {
      *(undefined1 *)(iVar6 + 0xe9) = uVar1;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea) = uVar2;
      rtw_hal_set_chnl_bw(param_1,uVar3,param_4,param_3,local_38);
      rtw_odm_adaptivity_update(*(undefined4 *)(param_1 + 0x14));
    }
    else {
      uVar5 = _rtw_get_current_time();
      *(undefined4 *)(iVar6 + 0xec) = uVar5;
      *(char *)(iVar6 + 0xe8) = (char)param_2;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xe9) = uVar1;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea) = uVar2;
      rtw_hal_set_chnl_bw(param_1,uVar3,param_4,param_3,local_38);
      rtw_odm_adaptivity_update(*(undefined4 *)(param_1 + 0x14));
    }
    if (iVar4 != 0) {
      local_29[0] = 0;
      rtw_odm_radar_detect_disable(param_1);
      rtw_hal_set_hwreg(param_1,6,local_29);
    }
  }
  else {
    iVar4 = *(int *)(iVar7 + 0xb00);
    if (iVar4 != 0) {
      uVar5 = _rtw_get_current_time();
      iVar4 = _rtw_time_after(iVar4,uVar5);
      if (iVar4 != 0) {
        local_29[0] = 0xff;
        rtw_hal_set_hwreg(param_1,6,local_29);
      }
    }
    iVar4 = *(int *)(param_1 + 0x14);
    if (*(byte *)(iVar4 + 0xe8) == param_2) {
      *(undefined1 *)(iVar4 + 0xe9) = uVar1;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea) = uVar2;
      rtw_hal_set_chnl_bw(param_1,uVar3,param_4,param_3,local_38);
      rtw_odm_adaptivity_update(*(undefined4 *)(param_1 + 0x14));
    }
    else {
      uVar5 = _rtw_get_current_time();
      *(undefined4 *)(iVar4 + 0xec) = uVar5;
      *(char *)(iVar4 + 0xe8) = (char)param_2;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xe9) = uVar1;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea) = uVar2;
      rtw_hal_set_chnl_bw(param_1,uVar3,param_4,param_3,local_38);
      rtw_odm_adaptivity_update(*(undefined4 *)(param_1 + 0x14));
    }
    rtw_odm_radar_detect_enable(param_1);
  }
  mutex_unlock(*(int *)(param_1 + 0x14) + 0xc4);
  return;
}
