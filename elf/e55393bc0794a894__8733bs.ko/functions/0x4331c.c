// 功能：实现 rtw_set_ps_mode：设置、写入或发送数据；调用 _rtw_down_sema、rtw_btcoex_IsBtControlLps、rtw_btcoex_IsLpsOn、printk、s，使用字符串 "%s%sRTW: %s(%s) Leave 802.11 power save - %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_ps_mode
// 地址：0x4331c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_ps_mode(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,
                    undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if (10 < param_2) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(byte *)(iVar4 + 0xb91) != param_2 || param_2 != 0) {
    _rtw_down_sema(iVar4 + 0xb74);
    if (param_2 == 0) {
      iVar1 = rtw_btcoex_IsBtControlLps(param_1);
      if (((iVar1 == 0) && (*(char *)(param_1 + 0x44ae) == '\0')) ||
         ((iVar1 = rtw_btcoex_IsBtControlLps(param_1), iVar1 == 1 &&
          (iVar1 = rtw_btcoex_IsLpsOn(param_1), iVar1 == 0)))) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) Leave 802.11 power save - %s\n",&_LC0,&_LC0,"rtw_set_ps_mode",
                 *(undefined4 *)(param_1 + 0x463c),param_5);
        }
        if (*(int *)(iVar4 + 0xc04) == -1) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar4 + 0xc04) + 1;
        }
        *(int *)(iVar4 + 0xc04) = iVar1;
        *(undefined1 *)(iVar4 + 0xb91) = 0;
        rtw_set_rpwm(param_1,0xc);
        rtw_exec_lps(param_1,0);
        *(undefined1 *)(iVar4 + 0xc22) = 0;
        rtw_btcoex_LpsNotify(param_1,0);
      }
    }
    else {
      iVar1 = PS_RDY_CHECK(param_1);
      if (((iVar1 != 0) && ((*(uint *)(param_1 + 0x18) & 1) != 0)) ||
         ((iVar1 = rtw_btcoex_IsBtControlLps(param_1), iVar1 == 1 &&
          (iVar1 = rtw_btcoex_IsLpsOn(param_1), iVar1 == 1)))) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) Enter 802.11 power save - %s\n",&_LC0,&_LC0,"rtw_set_ps_mode",
                 *(undefined4 *)(param_1 + 0x463c),param_5);
        }
        if (*(int *)(iVar4 + 0xc00) == -1) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar4 + 0xc00) + 1;
        }
        *(int *)(iVar4 + 0xc00) = iVar1;
        rtw_btcoex_LpsNotify(param_1,param_2);
        *(undefined1 *)(iVar4 + 0xc22) = 1;
        *(char *)(iVar4 + 0xb91) = (char)param_2;
        *(undefined1 *)(iVar4 + 0xb92) = param_3;
        *(undefined1 *)(iVar4 + 0xb93) = param_4;
        *(undefined1 *)(iVar4 + 0xb95) = *(undefined1 *)(param_1 + 0x2a93);
        rtw_exec_lps(param_1,param_2);
        if (*(char *)(param_1 + 0x44ae) == '\x01') {
          p2p_ps_wk_cmd(param_1,1,0);
        }
        if (*(int *)(iVar4 + 0xb98) == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        iVar1 = rtw_btcoex_IsBtDisabled(param_1);
        if (((iVar1 == 0) && (iVar1 = rtw_btcoex_IsBtControlLps(param_1), iVar1 == 1)) &&
           (uVar2 = rtw_btcoex_LpsVal(param_1), (uVar2 & 0x10) != 0)) {
          uVar3 = 2;
        }
        rtw_set_rpwm(param_1,uVar3);
      }
    }
    _rtw_up_sema(iVar4 + 0xb74);
  }
  return;
}
