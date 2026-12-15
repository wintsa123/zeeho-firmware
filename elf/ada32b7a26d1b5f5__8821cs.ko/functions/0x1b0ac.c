// 功能：实现 proc_set_survey_info：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、strcmp，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.…"，并访问全局量 LAB_0001b126，根据条件分支处理。
// 名称：proc_set_survey_info
// 地址：0x1b0ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_survey_info
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  char local_38 [8];
  undefined4 local_30 [8];

  uVar5 = *(undefined4 *)(param_5 + 0x480);
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0x96d);
    return 0xfffffff2;
  }
  if (param_2 == 0) {
    bVar1 = false;
  }
  else {
    uVar4 = *(uint *)(((uint)local_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = arm_copy_from_user(local_30,param_2,param_3);
      if (uVar4 == 0) {
        iVar2 = sscanf((char *)local_30,"%s",local_38);
        if (iVar2 < 1) {
          return param_3;
        }
        iVar2 = strcmp("acs",local_38);
        bVar1 = iVar2 == 0;
        goto LAB_0001b126;
      }
      puVar3 = (undefined4 *)((int)local_30 + (param_3 - uVar4));
    }
    else {
      puVar3 = local_30;
      uVar4 = param_3;
    }
    __memzero(puVar3,uVar4);
    bVar1 = false;
  }
LAB_0001b126:
  iVar2 = _rtw_sitesurvey_condition_check("proc_set_survey_info",uVar5,0);
  if (iVar2 == 0xc) {
    rtw_ps_deny(uVar5,1);
    iVar2 = _rtw_pwr_wakeup(uVar5,2000,"proc_set_survey_info");
    if (iVar2 != 0) {
      iVar2 = rtw_is_adapter_up(uVar5);
      if (iVar2 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: scan abort!! adapter cannot use\n",&_LC1,&_LC1);
        }
      }
      else if (bVar1) {
        rtw_set_acs_sitesurvey(uVar5);
      }
      else {
        rtw_set_802_11_bssid_list_scan(uVar5,0);
      }
    }
    rtw_ps_deny_cancel(uVar5,1);
  }
  return param_3;
}
