// 功能：实现 rtw_cfg80211_is_target_wps_scan：解析输入并执行相应处理流程；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_cfg80211_is_target_wps_scan
// 地址：0x8013c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cfg80211_is_target_wps_scan(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1[1] == 1) {
    if (*(char *)(*param_1 + 0x20) == '\0') {
      uVar1 = 0;
    }
    else if (param_1[2] == 1) {
      _rtw_memcpy(param_2,*param_1,0x21);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
