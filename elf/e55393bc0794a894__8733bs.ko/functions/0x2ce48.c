// 功能：实现 rtw_get_ch_waiting_ms：查询、读取或获取所需数据；调用 rtw_chset_is_chbw_non_ocp、rtw_chset_get_ch_non_ocp_ms、rtw_chset_is_dfs_chbw、rtw_chbw_to_freq_range、printk，使用字符串 "%s%sRTW: ERROR input range ch:%u, bw:%u, offs…"，并访问全局量 LAB_0002ce82，根据条件分支处理。
// 名称：rtw_get_ch_waiting_ms
// 地址：0x2ce48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_ch_waiting_ms
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
              int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  iVar4 = param_1 + 0x1c;
  iVar1 = rtw_chset_is_chbw_non_ocp(iVar4);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = rtw_chset_get_ch_non_ocp_ms(iVar4,param_2,param_3,param_4);
  }
  if (*(char *)(param_1 + 0x48d) == '\0') {
    iVar1 = rtw_chset_is_dfs_chbw(iVar4,param_2,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = 0;
      goto LAB_0002ce82;
    }
  }
  else {
    iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,&local_30,local_2c);
    if (iVar1 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR input range ch:%u, bw:%u, offset:%u\n",&_LC1,&_LC1,param_2,param_3,
               param_4);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x409);
    }
    iVar1 = rtw_chbw_to_freq_range
                      (*(undefined1 *)(param_1 + 0x48f),*(undefined1 *)(param_1 + 0x490),
                       *(undefined1 *)(param_1 + 0x491),&local_38,&local_34);
    if (iVar1 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR cur detection range ch:%u, bw:%u, offset:%u\n",&_LC1,&_LC1,
               *(undefined1 *)(param_1 + 0x48f),*(undefined1 *)(param_1 + 0x490),
               *(undefined1 *)(param_1 + 0x491));
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x40e);
    }
    if (local_38 < local_30) {
      iVar1 = rtw_chset_is_dfs_chbw(iVar4,param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar1 = 0;
        goto LAB_0002ce82;
      }
    }
    else {
      iVar1 = rtw_chset_is_dfs_chbw(iVar4,param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar1 = 0;
        goto LAB_0002ce82;
      }
      if (iVar3 == 0 && local_34 <= local_2c[0]) {
        iVar4 = *(int *)(param_1 + 0x498);
        iVar1 = 0;
        if (iVar4 != 0) {
          uVar2 = _rtw_get_current_time();
          iVar4 = _rtw_time_after(iVar4,uVar2);
          iVar1 = 0;
          if (iVar4 != 0) {
            iVar4 = *(int *)(param_1 + 0x498);
            iVar1 = _rtw_get_current_time();
            iVar1 = _rtw_systime_to_ms(iVar4 - iVar1);
          }
        }
        goto LAB_0002ce82;
      }
    }
  }
  iVar4 = rtw_is_long_cac_ch(param_2,param_3,param_4,*(undefined1 *)(param_1 + 0x468));
  iVar1 = 600000;
  if (iVar4 == 0) {
    iVar1 = 60000;
  }
LAB_0002ce82:
  if (param_5 != (int *)0x0) {
    *param_5 = iVar3;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar1;
  }
  return iVar3 + iVar1;
}
