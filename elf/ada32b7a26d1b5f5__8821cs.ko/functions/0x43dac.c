// 功能：实现 PS_RDY_CHECK：检查条件或比较数据并返回判断结果；调用 _rtw_get_current_time、_rtw_time_after、rtw_cfg80211_get_is_roch、rtw_is_scan_deny、printk，使用字符串 "%s%sRTW: Group handshake still in progress !!…"，根据条件分支处理，读写参数对象字段。
// 名称：PS_RDY_CHECK
// 地址：0x43dac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 PS_RDY_CHECK(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0xbf9) == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xbf0);
    uVar2 = _rtw_get_current_time();
    iVar1 = _rtw_time_after(uVar3,uVar2);
    if (iVar1 == 0) {
      if ((int)*(uint *)(param_1 + 0x18) < 0) {
        uVar2 = 0;
      }
      else if ((*(uint *)(param_1 + 0x18) & 0xbf0) == 0) {
        iVar1 = rtw_cfg80211_get_is_roch(param_1);
        uVar2 = 0;
        if (iVar1 == 0) {
          iVar1 = rtw_is_scan_deny(param_1);
          uVar2 = 0;
          if ((iVar1 == 0) && (uVar2 = 0, *(char *)(*(int *)(param_1 + 0x14) + 0xaf9) == '\0')) {
            if ((*(int *)(param_1 + 0x1750) == 2) && (*(char *)(param_1 + 0x1e50) == '\0')) {
              uVar2 = 0;
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: Group handshake still in progress !!!\n",&_LC0,&_LC0,
                       rtw_drv_log_level,param_4);
              }
            }
            else {
              uVar2 = rtw_cfg80211_pwr_mgmt(param_1);
            }
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
