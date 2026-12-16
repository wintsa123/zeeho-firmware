// 功能：实现 cfg80211_mgd_wext_siwessid：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、mutex_lock、cfg80211_disconnect、memcmp，使用字符串 "net/wireless/wext-sme.c"，并访问全局量 LAB_0002cc06，根据条件分支处理。
// 名称：cfg80211_mgd_wext_siwessid
// 地址：0x2cb64
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_mgd_wext_siwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  size_t __n;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x1cc);
  if (*piVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2cc3a);
    (*pcVar1)();
  }
  __n = (size_t)*(ushort *)(param_3 + 4);
  iVar5 = *piVar4 + -0x140;
  if (piVar4[1] != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0xb0);
    return -0x16;
  }
  if (*(short *)(param_3 + 6) == 0 || __n == 0) {
    __n = 0;
  }
  else if (*(char *)((int)param_4 + (__n - 1)) == '\0') {
    __n = __n - 1;
  }
  mutex_lock(piVar4 + 8);
  if (piVar4[0x17] != 0) {
    if ((void *)piVar4[0x52] == (void *)0x0) {
      bVar3 = __n == 0;
LAB_0002cc06:
      iVar2 = cfg80211_disconnect(iVar5,param_1,3,bVar3);
    }
    else {
      if (__n == 0) {
        bVar3 = true;
        goto LAB_0002cc06;
      }
      if ((piVar4[0x53] == __n) && (iVar2 = memcmp((void *)piVar4[0x52],param_4,__n), iVar2 == 0)) {
        iVar2 = 0;
        goto LAB_0002cbf4;
      }
      iVar2 = cfg80211_disconnect(iVar5,param_1,3,0);
    }
    if (iVar2 != 0) goto LAB_0002cbf4;
  }
  *(undefined1 *)((int)piVar4 + 0x24a) = 0;
  piVar4[0x52] = (int)(piVar4 + 0x8a);
  memcpy(piVar4 + 0x8a,param_4,__n);
  *(undefined1 *)(piVar4 + 100) = 0;
  piVar4[0x53] = __n;
  *(undefined2 *)((int)piVar4 + 0x192) = 0x8e88;
  iVar2 = cfg80211_mgd_wext_connect(iVar5,piVar4);
LAB_0002cbf4:
  mutex_unlock(piVar4 + 8);
  return iVar2;
}
