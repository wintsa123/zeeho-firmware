// 功能：实现 rtw_chset_get_ch_non_ocp_ms：查询、读取或获取所需数据；调用 rtw_chbw_to_freq_range、_rtw_get_current_time、rtw_ch2freq、warn_slowpath_null、_rtw_time_after，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_chset_get_ch_non_ocp_ms
// 地址：0x2ca7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_chset_get_ch_non_ocp_ms
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint local_30;
  uint local_2c [2];

  local_2c[0] = 0;
  local_30 = 0;
  iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,local_2c,&local_30);
  uVar6 = 0;
  if (iVar1 != 0) {
    iVar1 = _rtw_get_current_time();
    iVar5 = param_1 + 0x2a0;
    uVar6 = 0;
    do {
      if (*(char *)(param_1 + 1) == '\0') {
        return uVar6;
      }
      iVar2 = rtw_ch2freq();
      if (iVar2 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x377);
      }
      else {
        uVar7 = *(undefined4 *)(param_1 + 4);
        uVar3 = _rtw_get_current_time();
        iVar2 = _rtw_time_after(uVar7,uVar3);
        if ((((iVar2 != 0) && (uVar4 = rtw_ch2freq(*(undefined1 *)(param_1 + 1)), local_30 <= uVar4)
             ) && (uVar4 = rtw_ch2freq(*(undefined1 *)(param_1 + 1)), uVar4 <= local_2c[0])) &&
           (uVar4 = _rtw_systime_to_ms(*(int *)(param_1 + 4) - iVar1), uVar6 < uVar4)) {
          uVar6 = _rtw_systime_to_ms(*(int *)(param_1 + 4) - iVar1);
        }
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != iVar5);
  }
  return uVar6;
}
