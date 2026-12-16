// 功能：实现 rtw_p2p_enable：初始化、分配或创建对象并建立所需关联；调用 _rtw_pwr_wakeup、rtw_cfg80211_iface_has_p2p_group_cap、update_tx_basic_rate、init_wifidirect_info、rtw_hal_set_odm_var，使用字符串 "rtw_p2p_enable"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_p2p_enable
// 地址：0x5e726
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_p2p_enable(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 extraout_r2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;

  if (param_2 - 1U < 3) {
    iVar2 = _rtw_pwr_wakeup(param_1,2000,"rtw_p2p_enable",param_2 - 1U,param_4);
    uVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = rtw_cfg80211_iface_has_p2p_group_cap(param_1);
      if (iVar2 != 0) {
        update_tx_basic_rate(param_1,0x1e);
      }
      init_wifidirect_info(param_1,param_2);
      uVar4 = (uint)*(byte *)(param_1 + 0x44a0);
      bVar5 = uVar4 == 2;
      uVar3 = extraout_r2;
      if (bVar5) {
        uVar4 = 0x4709;
        uVar3 = 1;
      }
      if (bVar5) {
        *(undefined1 *)(param_1 + uVar4) = uVar3;
      }
      rtw_hal_set_odm_var(param_1,1,0);
      iVar2 = hal_chk_wl_func(param_1,2);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        rtw_hal_set_odm_var(param_1,2,0,1);
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
    if (param_2 == 0) {
      uVar4 = (uint)*(byte *)(param_1 + 0x44a0);
      bVar5 = uVar4 == 2;
      if (bVar5) {
        uVar4 = 0x4709;
        param_3 = 0;
      }
      if (bVar5) {
        *(undefined1 *)(param_1 + uVar4) = param_3;
      }
      *(undefined1 *)(param_1 + 0x4390) = 0;
      if (*(int *)(param_1 + 0x437c) != 0) {
        del_timer(param_1 + 0x4094);
        del_timer(param_1 + 0x40b4);
        del_timer(param_1 + 0x40d4);
        del_timer(param_1 + 0x40f4);
        del_timer(param_1 + 0x4114);
        reset_ch_sitesurvey_timer_process(param_1);
        reset_ch_sitesurvey_timer_process2(param_1);
        if (*(int *)(param_1 + 0x437c) != 0) {
          *(undefined4 *)(param_1 + 0x437c) = 0;
        }
        if (*(int *)(param_1 + 0x4378) != 0) {
          *(undefined4 *)(param_1 + 0x4378) = 0;
        }
        _rtw_p2p_set_role(param_1 + 0x4090,0);
        _rtw_memset(param_1 + 0x4170,0,10);
        _rtw_memset(param_1 + 0x41ab,0,0x186);
        *(undefined1 *)(param_1 + 0x43d2) = 0;
      }
      rtw_hal_set_odm_var(param_1,1,0);
      iVar2 = hal_chk_wl_func(param_1,2);
      if (iVar2 != 0) {
        rtw_hal_set_odm_var(param_1,2,0);
      }
      iVar2 = _rtw_pwr_wakeup(param_1,2000,"rtw_p2p_enable");
      uVar1 = 0;
      if (iVar2 != 0) {
        update_tx_basic_rate(param_1,*(undefined1 *)(param_1 + 0x2a82));
        *(undefined1 *)(param_1 + 0x44a0) = 2;
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
