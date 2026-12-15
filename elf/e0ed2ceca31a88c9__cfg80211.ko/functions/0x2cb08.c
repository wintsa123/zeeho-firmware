// 功能：实现 cfg80211_mgd_wext_giwfreq：处理相关业务逻辑；调用 block、warn_slowpath_null、mutex_lock、mutex_unlock，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mgd_wext_giwfreq
// 地址：0x2cb08
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cb44) */

undefined4 cfg80211_mgd_wext_giwfreq(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x92);
    return 0xffffffea;
  }
  mutex_lock(iVar2 + 0x20);
  if (*(int *)(iVar2 + 0x8c) == 0) {
    iVar3 = *(int *)(iVar2 + 0x138);
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar2 + 0x8c) + 0x48);
  }
  mutex_unlock(iVar2 + 0x20);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  uVar1 = *(ushort *)(iVar3 + 4);
  *(undefined2 *)(param_3 + 1) = 6;
  *param_3 = (uint)uVar1;
  return 0;
}
