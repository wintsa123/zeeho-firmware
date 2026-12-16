// 功能：实现 rtw_hostapd_acs_dump_survey：输出日志或调试信息；调用 printk、_rtw_memset、rtw_ch2freq、__ieee80211_get_channel、rtw_acs_get_clm_ratio_by_ch_idx，使用字符串 "%s%sRTW: %s: invial parameters. "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hostapd_acs_dump_survey
// 地址：0x7c568
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hostapd_acs_dump_survey(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar6 = *(int *)(param_2 + 0x480);
  iVar5 = *(int *)(iVar6 + 0x14);
  bVar1 = *(byte *)(iVar5 + 0x689);
  if (param_4 == (int *)0x0 || param_2 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar3 = 0xffffffea;
    }
    else {
      printk("%s%sRTW: %s: invial parameters.\n",&_LC1,&_LC1,"rtw_hostapd_acs_dump_survey",param_4);
      uVar3 = 0xffffffea;
    }
  }
  else {
    piVar7 = param_4;
    _rtw_memset(param_4,0,0x40);
    if (*(int *)(iVar6 + 0x46bc) == 0) {
      if (rtw_drv_log_level < 4) {
        uVar3 = 0xfffffffb;
      }
      else {
        printk("%s%sRTW: %s: net device is down.\n",&_LC1,&_LC1,"rtw_hostapd_acs_dump_survey",piVar7
              );
        uVar3 = 0xfffffffb;
      }
    }
    else if ((int)param_3 < (int)(uint)bVar1) {
      uVar3 = rtw_ch2freq(*(undefined1 *)(iVar5 + param_3 * 0x10 + 0x68d));
      iVar5 = __ieee80211_get_channel(param_1,uVar3);
      *param_4 = iVar5;
      if (iVar5 == 0) {
        uVar3 = 0xffffffea;
      }
      else if (*(int *)(iVar5 + 8) == 1) {
        uVar3 = 0;
      }
      else if ((int)param_3 < 0) {
        uVar3 = 0;
      }
      else {
        param_4[0xe] = 0xd;
        uVar4 = rtw_acs_get_clm_ratio_by_ch_idx(iVar6,param_3 & 0xff);
        uVar2 = rtw_acs_get_nhm_noise_pwr_by_ch_idx(iVar6,param_3 & 0xff);
        param_4[2] = 100;
        param_4[3] = 0;
        param_4[4] = uVar4 & 0xff;
        param_4[5] = 0;
        *(undefined1 *)(param_4 + 0xf) = uVar2;
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xfffffffe;
    }
  }
  return uVar3;
}
