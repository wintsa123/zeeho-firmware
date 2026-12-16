// 功能：实现 cfg80211_mgd_wext_siwap：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、mutex_lock、cfg80211_disconnect、cfg80211_mgd_wext_connect，使用字符串 "net/wireless/wext-sme.c"，并访问全局量 LAB_0002cd2e，根据条件分支处理。
// 名称：cfg80211_mgd_wext_siwap
// 地址：0x2ccf4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_mgd_wext_siwap(int param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar5 = *(int **)(param_1 + 0x1cc);
  if (*piVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2cdd6);
    (*pcVar1)();
  }
  iVar6 = *piVar5 + -0x140;
  if (piVar5[1] != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x10f,param_3,piVar5[1],param_4);
    return -0x16;
  }
  if (*param_3 != 1) {
    return -0x16;
  }
  if ((*(int *)(param_3 + 1) == 0 && param_3[3] == 0) ||
     ((ushort)(param_3[3] & param_3[1] & param_3[2]) == 0xffff)) {
    mutex_lock(piVar5 + 8);
    if (piVar5[0x17] != 0) {
LAB_0002cd2e:
      iVar3 = 0;
      if ((piVar5[0x50] == 0) || (iVar3 = cfg80211_disconnect(iVar6,param_1,3,0), iVar3 != 0))
      goto LAB_0002cd54;
    }
LAB_0002cd44:
    piVar5[0x50] = 0;
  }
  else {
    piVar7 = (int *)(param_3 + 1);
    mutex_lock(piVar5 + 8);
    if (piVar5[0x17] == 0) {
      if (piVar7 == (int *)0x0) goto LAB_0002cd44;
    }
    else {
      if (piVar7 == (int *)0x0) goto LAB_0002cd2e;
      piVar4 = (int *)piVar5[0x50];
      if (((piVar4 != (int *)0x0) &&
          (iVar3 = 0, *(int *)(param_3 + 1) == *piVar4 && param_3[3] == (short)piVar4[1])) ||
         (iVar3 = cfg80211_disconnect(iVar6,param_1,3,0), iVar3 != 0)) goto LAB_0002cd54;
    }
    piVar5[0x87] = *piVar7;
    sVar2 = param_3[3];
    piVar5[0x50] = (int)(piVar5 + 0x87);
    *(short *)(piVar5 + 0x88) = sVar2;
  }
  iVar3 = cfg80211_mgd_wext_connect(iVar6,piVar5);
LAB_0002cd54:
  mutex_unlock(piVar5 + 8);
  return iVar3;
}
