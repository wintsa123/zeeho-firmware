// 功能：实现 cfg80211_wext_siwap：处理相关业务逻辑；调用 cfg80211_mgd_wext_siwap、software_udf、cfg80211_ibss_wext_siwap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_siwap
// 地址：0x2c66c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_siwap(int param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar2 = piVar3[1];
  if (iVar2 == 2) {
    iVar2 = cfg80211_mgd_wext_siwap();
    return iVar2;
  }
  if (iVar2 == 5) {
    iVar2 = *piVar3;
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2c6d4);
      (*pcVar1)();
    }
    if (*param_3 != 1) {
      return -0x16;
    }
    if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
      return -0x10;
    }
    pcVar1 = *(code **)(*(int *)(iVar2 + -0x140) + 0xcc);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(iVar2,param_1,param_3 + 1,pcVar1,param_4);
      if (iVar2 == 0) {
        piVar3[0x87] = *(int *)(param_3 + 1);
        *(short *)(piVar3 + 0x88) = param_3[3];
        return 0;
      }
      return iVar2;
    }
  }
  else if (iVar2 == 1) {
    iVar2 = cfg80211_ibss_wext_siwap();
    return iVar2;
  }
  return -0x5f;
}
