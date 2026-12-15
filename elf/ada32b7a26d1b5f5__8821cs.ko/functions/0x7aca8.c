// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 _rtw_memset、rtw_ch2freq、rtw_get_center_ch、__ieee80211_get_channel、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/io…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007aca8
// 地址：0x7aca8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0007aca8(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,undefined1 param_5,
            char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  _rtw_memset(param_2,0,0x10);
  iVar1 = rtw_ch2freq(param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = rtw_get_center_ch(param_3,param_4,param_5);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = rtw_ch2freq();
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        iVar1 = __ieee80211_get_channel(param_1,iVar1);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          if (param_4 == 0) {
            param_2[1] = (uint)(param_6 != '\0');
          }
          else if (param_4 == 1) {
            param_2[1] = 2;
          }
          else if (param_4 == 2) {
            param_2[1] = 3;
          }
          else if (param_4 == 3) {
            param_2[1] = 5;
          }
          else if (param_4 == 5) {
            param_2[1] = 6;
          }
          else {
            if (param_4 != 6) {
              warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_cfg80211.c",0x11b
                                );
              return 0;
            }
            param_2[1] = 7;
          }
          *param_2 = iVar1;
          param_2[2] = iVar3;
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}
