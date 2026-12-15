// 功能：实现 traffic_check_for_leave_lps：检查条件或比较数据并返回判断结果；调用 rtw_btcoex_IsBtControlLps、_rtw_get_current_time、_rtw_get_passing_time_ms、rtw_lps_ctrl_wk_cmd，操作全局量 DAT_001c62b4，根据条件分支处理，读写参数对象字段。
// 名称：traffic_check_for_leave_lps
// 地址：0x42bac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void traffic_check_for_leave_lps(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0x5cc) < 5) {
      return;
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + 0xc1e) == '\0') {
      return;
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + 0xb91) == '\0') {
      return;
    }
    iVar1 = rtw_btcoex_IsBtControlLps();
    uVar2 = 8;
  }
  else {
    _LANCHOR1 = param_3 + _LANCHOR1;
    if (DAT_001c62b4 == 0) {
      DAT_001c62b4 = _rtw_get_current_time();
    }
    iVar1 = _rtw_get_passing_time_ms(DAT_001c62b4);
    if (iVar1 < 0x7d1) {
      return;
    }
    if (((_LANCHOR1 < 9) || (*(char *)(*(int *)(param_1 + 0x14) + 0xc1e) == '\0')) ||
       (*(char *)(*(int *)(param_1 + 0x14) + 0xb91) == '\0')) {
      DAT_001c62b4 = _rtw_get_current_time();
      _LANCHOR1 = 0;
      return;
    }
    iVar1 = rtw_btcoex_IsBtControlLps(param_1);
    DAT_001c62b4 = _rtw_get_current_time();
    _LANCHOR1 = 0;
    uVar2 = 7;
  }
  if (iVar1 == 0) {
    rtw_lps_ctrl_wk_cmd(param_1,uVar2,param_2 != 0);
  }
  return;
}
