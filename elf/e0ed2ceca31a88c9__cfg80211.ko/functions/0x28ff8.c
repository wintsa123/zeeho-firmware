// 功能：实现 cfg80211_ibss_wext_giwap：处理相关业务逻辑；调用 warn_slowpath_null、mutex_lock、__memzero、mutex_unlock，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ibss_wext_giwap
// 地址：0x28ff8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_ibss_wext_giwap(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar3 + 4) != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x20f);
    return 0xffffffea;
  }
  *param_3 = 1;
  mutex_lock(iVar3 + 0x20);
  iVar1 = *(int *)(iVar3 + 0x8c);
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar3 + 0xd4);
    if (puVar2 == (undefined4 *)0x0) {
      __memzero(param_3 + 1,6);
    }
    else {
      *(undefined4 *)(param_3 + 1) = *puVar2;
      param_3[3] = *(undefined2 *)(puVar2 + 1);
    }
  }
  else {
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(iVar1 + 0x68);
    param_3[3] = *(undefined2 *)(iVar1 + 0x6c);
  }
  mutex_unlock(iVar3 + 0x20);
  return 0;
}
