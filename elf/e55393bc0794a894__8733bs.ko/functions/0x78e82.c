// 功能：实现 rtw_handle_tkip_mic_err：解析输入并执行相应处理流程；调用 _rtw_get_current_time、cfg80211_michael_mic_failure、_rtw_memset、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_handle_tkip_mic_err
// 地址：0x78e82
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_handle_tkip_mic_err(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint local_44;
  undefined2 local_40;
  undefined1 auStack_3e [22];
  undefined1 auStack_28 [20];

  if (*(int *)(param_1 + 0x2588) == 0) {
    uVar1 = _rtw_get_current_time();
    *(undefined4 *)(param_1 + 0x2588) = uVar1;
  }
  else {
    iVar2 = _rtw_get_current_time();
    if ((uint)(iVar2 - *(int *)(param_1 + 0x2588)) < 6000) {
      *(undefined1 *)(param_1 + 0x258c) = 1;
      *(undefined4 *)(param_1 + 0x2588) = 0;
      *(int *)(param_1 + 0x2590) = iVar2;
    }
    else {
      uVar1 = _rtw_get_current_time();
      *(undefined4 *)(param_1 + 0x2588) = uVar1;
    }
  }
  cfg80211_michael_mic_failure
            (*(undefined4 *)(param_1 + 0x463c),param_2 + 0x21,param_3 == 0,0xffffffff,0,0x2080020);
  _rtw_memset(&local_44,0,0x1c);
  if (param_3 == 0) {
    local_44 = local_44 | 8;
  }
  else {
    local_44 = local_44 | 4;
  }
  local_40 = 1;
  _rtw_memcpy(auStack_3e,param_2 + 0x21,6);
  _rtw_memset(auStack_28,0,0x10);
  return;
}
