// 功能：实现 cfg80211_ibss_wext_siwap：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、mutex_lock、mutex_unlock、__cfg80211_leave_ibss，使用字符串 "net/wireless/ibss.c"，并访问全局量 LAB_00028f46，根据条件分支处理。
// 名称：cfg80211_ibss_wext_siwap
// 地址：0x28ee0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_ibss_wext_siwap(int param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint unaff_r4;
  int *piVar6;
  int *piVar7;
  int *piVar8;

  piVar6 = *(int **)(param_1 + 0x1cc);
  if (*piVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28fd8);
    (*pcVar1)();
  }
  if (piVar6[1] != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x1d9,param_3,piVar6[1],param_4);
    return -0x16;
  }
  piVar7 = (int *)(*piVar6 + -0x140);
  if (*(int *)(*piVar7 + 0xb4) == 0) {
    return -0x5f;
  }
  if (*param_3 != 1) {
    return -0x16;
  }
  uVar2 = param_3[3];
  iVar3 = *(int *)(param_3 + 1);
  if (uVar2 != 0 || iVar3 != 0) {
    piVar8 = (int *)(param_3 + 1);
    if (piVar8 != (int *)0x0) {
      unaff_r4 = 1;
    }
    if (piVar8 == (int *)0x0) {
      unaff_r4 = 0;
    }
    if ((ushort)(uVar2 & param_3[1] & param_3[2]) == 0xffff) {
      uVar4 = 0;
    }
    else {
      uVar4 = unaff_r4 & 1;
    }
    if (uVar4 != 0) {
      if (iVar3 << 0x1f < 0) {
        return -0x16;
      }
      piVar5 = (int *)piVar6[0x35];
      if ((piVar5 != (int *)0x0) && (*piVar5 == iVar3 && uVar2 == *(ushort *)(piVar5 + 1))) {
        return 0;
      }
      goto LAB_00028f46;
    }
  }
  piVar8 = (int *)0x0;
  if (piVar6[0x35] == 0) {
    return 0;
  }
LAB_00028f46:
  piVar5 = piVar6 + 8;
  mutex_lock(piVar5);
  if (*(char *)((int)piVar6 + 0x56) == '\0') {
    mutex_unlock(piVar5);
  }
  else {
    iVar3 = __cfg80211_leave_ibss(piVar7,param_1,1);
    mutex_unlock(piVar5);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (piVar8 == (int *)0x0) {
    piVar6[0x35] = 0;
  }
  else {
    piVar6[0x87] = *piVar8;
    iVar3 = piVar8[1];
    piVar6[0x35] = (int)(piVar6 + 0x87);
    *(short *)(piVar6 + 0x88) = (short)iVar3;
  }
  mutex_lock(piVar5);
  iVar3 = cfg80211_ibss_wext_join(piVar7,piVar6);
  mutex_unlock(piVar5);
  return iVar3;
}
