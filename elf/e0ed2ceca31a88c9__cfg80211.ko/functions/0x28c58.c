// 功能：实现 cfg80211_ibss_wext_siwfreq：处理相关业务逻辑；调用 software_udf、cfg80211_wext_freq、__ieee80211_get_channel、mutex_lock、mutex_unlock，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ibss_wext_siwfreq
// 地址：0x28c58
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_ibss_wext_siwfreq(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar4 = *(int **)(param_1 + 0x1cc);
  if (*piVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28d18);
    (*pcVar1)();
  }
  if (piVar4[1] == 1) {
    piVar5 = (int *)(*piVar4 + -0x140);
    if (*(int *)(*piVar5 + 0xb4) == 0) {
      iVar2 = -0x5f;
    }
    else {
      iVar2 = cfg80211_wext_freq(param_3);
      if (-1 < iVar2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = __ieee80211_get_channel(*piVar4,iVar2);
          if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 3) != 0)) {
            return -0x16;
          }
        }
        if (piVar4[0x36] == iVar2) {
          iVar2 = 0;
        }
        else {
          piVar6 = piVar4 + 8;
          mutex_lock(piVar6);
          if (*(char *)((int)piVar4 + 0x56) == '\0') {
            mutex_unlock(piVar6);
          }
          else {
            iVar3 = __cfg80211_leave_ibss(piVar5,param_1,1);
            mutex_unlock(piVar6);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          if (iVar2 == 0) {
            *(undefined1 *)(piVar4 + 0x3d) = 0;
          }
          else {
            cfg80211_chandef_create(piVar4 + 0x36,iVar2,0);
            *(undefined1 *)(piVar4 + 0x3d) = 1;
          }
          mutex_lock(piVar6);
          iVar2 = cfg80211_ibss_wext_join(piVar5,piVar4);
          mutex_unlock(piVar6);
        }
      }
    }
  }
  else {
    iVar2 = -0x16;
    warn_slowpath_null("net/wireless/ibss.c",0x141,piVar4[1],param_4,param_4);
  }
  return iVar2;
}
