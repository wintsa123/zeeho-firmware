// 功能：实现 rtw_chset_is_chbw_non_ocp：检查条件或比较数据并返回判断结果；调用 rtw_chbw_to_freq_range、rtw_ch2freq、warn_slowpath_null、_rtw_get_current_time、_rtw_time_after，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_e…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_chset_is_chbw_non_ocp
// 地址：0x2ccd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_chset_is_chbw_non_ocp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_28;
  uint local_24 [2];

  local_24[0] = 0;
  local_28 = 0;
  iVar1 = rtw_chbw_to_freq_range(param_2,param_3,param_4,local_24,&local_28);
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x2a0;
    do {
      if (*(char *)(param_1 + 1) == '\0') {
        return 0;
      }
      iVar2 = rtw_ch2freq();
      if (iVar2 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x351);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 4);
        uVar3 = _rtw_get_current_time();
        iVar2 = _rtw_time_after(uVar5,uVar3);
        if (((iVar2 != 0) && (uVar4 = rtw_ch2freq(*(undefined1 *)(param_1 + 1)), local_28 <= uVar4))
           && (uVar4 = rtw_ch2freq(*(undefined1 *)(param_1 + 1)), uVar4 <= local_24[0])) {
          return iVar2;
        }
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != iVar1);
  }
  return 0;
}
