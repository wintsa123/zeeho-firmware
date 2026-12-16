// 功能：实现 proc_set_tx_power_ext_info：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、phy_free_filebuf_mask、rtw_ps_deny，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_tx_power_ext_info
// 地址：0x8774e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_tx_power_ext_info
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar3 = *(undefined4 *)(param_5 + 0x480);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  if (param_3 < 0x21) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)local_40 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(&local_30,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        iVar1 = sscanf((char *)&local_30,"%s",local_40);
        if (iVar1 < 1) {
          return param_3;
        }
        phy_free_filebuf_mask(uVar3,0x44);
        rtw_ps_deny(uVar3,5);
        iVar1 = _rtw_pwr_wakeup(uVar3,2000,"proc_set_tx_power_ext_info");
        if (iVar1 != 0) {
          iVar1 = strcmp("default",local_40);
          if (iVar1 == 0) {
            rtw_run_in_thread_cmd(uVar3,phy_reload_default_tx_power_ext_info,uVar3);
          }
          else {
            rtw_run_in_thread_cmd(uVar3,phy_reload_tx_power_ext_info,uVar3);
          }
          rtw_run_in_thread_cmd_wait(uVar3,rtw_hal_update_txpwr_level,uVar3,2000);
        }
        rtw_ps_deny_cancel(uVar3,5);
      }
      else {
        __memzero(local_40 + (param_3 - uVar2) + 0x10,uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",3000);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
