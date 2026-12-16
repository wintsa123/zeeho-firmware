// 功能：实现 cfg80211_wext_siwfreq：处理相关业务逻辑；调用 software_udf、cfg80211_ibss_wext_siwfreq、cfg80211_mgd_wext_siwfreq、cfg80211_wext_freq、__ieee80211_get_channel，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_siwfreq
// 地址：0x2c878
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_siwfreq(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int local_28 [5];

  piVar2 = *(int **)(param_1 + 0x1cc);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c91c);
    (*pcVar1)();
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  switch(piVar2[1]) {
  case 1:
    iVar3 = cfg80211_ibss_wext_siwfreq();
    return iVar3;
  case 2:
    iVar3 = cfg80211_mgd_wext_siwfreq();
    return iVar3;
  default:
    return -0x5f;
  case 6:
    local_28[2] = cfg80211_wext_freq(param_3);
    if (local_28[2] < 0) {
      return local_28[2];
    }
    if ((local_28[2] != 0) && (local_28[0] = __ieee80211_get_channel(iVar3), local_28[0] != 0)) {
      iVar3 = cfg80211_set_monitor_channel(iVar3 + -0x140,local_28);
      return iVar3;
    }
    break;
  case 7:
    local_28[2] = cfg80211_wext_freq(param_3);
    if (local_28[2] < 0) {
      return local_28[2];
    }
    if ((local_28[2] != 0) && (local_28[0] = __ieee80211_get_channel(iVar3), local_28[0] != 0)) {
      iVar3 = cfg80211_set_mesh_channel(iVar3 + -0x140,piVar2,local_28);
      return iVar3;
    }
  }
  return -0x16;
}
