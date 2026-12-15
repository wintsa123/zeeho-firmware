// 功能：实现 cfg80211_rx_mlme_mgmt：处理相关业务逻辑；调用 warn_slowpath_null、software_udf、nl80211_send_rx_auth、cfg80211_sme_rx_auth、FUN_00027970，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rx_mlme_mgmt
// 地址：0x27a88
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_rx_mlme_mgmt(int param_1,ushort *param_2,uint param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1cc);
  if (param_3 < 2) {
    warn_slowpath_null("net/wireless/mlme.c",0x6f);
    return;
  }
  uVar2 = *param_2 & 0xfc;
  if (uVar2 == 0xb0) {
    if (*piVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x27afc);
      (*pcVar1)();
    }
    nl80211_send_rx_auth(*piVar3 + -0x140,piVar3[4],param_2,param_3,0x24000c0);
    cfg80211_sme_rx_auth(piVar3,param_2,param_3);
    return;
  }
  if (uVar2 == 0xc0) {
    FUN_00027970(piVar3);
    return;
  }
  if (uVar2 == 0xa0) {
    FUN_000279f8(piVar3);
    return;
  }
  return;
}
