// 功能：实现 cfg80211_cac_event：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、__msecs_to_jiffies、cfg80211_set_dfs_state、nl80211_radar_notify，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_cac_event
// 地址：0x27dbc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_cac_event(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x27e58);
    (*pcVar1)();
  }
  if ((char)piVar4[0x30] == '\0') {
    warn_slowpath_null("net/wireless/mlme.c",0x338);
  }
  else if (piVar4[0x28] == 0) {
    warn_slowpath_null("net/wireless/mlme.c",0x33b);
  }
  else {
    if (param_3 == 1) {
      iVar5 = piVar4[0x31];
      iVar2 = __msecs_to_jiffies(piVar4[0x32]);
      if ((jiffies - iVar5) - iVar2 < 0) {
        warn_slowpath_null("net/wireless/mlme.c",0x342);
      }
      cfg80211_set_dfs_state(iVar3,param_2,2);
    }
    else if (param_3 != 2) {
      warn_slowpath_null("net/wireless/mlme.c",0x348);
      return;
    }
    *(undefined1 *)(piVar4 + 0x30) = 0;
    nl80211_radar_notify(iVar3 + -0x140,param_2,param_3,param_1,param_4);
  }
  return;
}
