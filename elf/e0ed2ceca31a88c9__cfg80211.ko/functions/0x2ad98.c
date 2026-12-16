// 功能：实现 cfg80211_chandef_dfs_cac_time：处理相关业务逻辑；调用 cfg80211_chandef_valid、warn_slowpath_null、FUN_0002aa5c、FUN_0002a6dc，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT_00035681，根据条件分支处理。
// 名称：cfg80211_chandef_dfs_cac_time
// 地址：0x2ad98
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_chandef_dfs_cac_time
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x236);
    return 0;
  }
  if (*(uint *)(param_2 + 4) < 8) {
    iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
  }
  else {
    if (DAT_00035681 != '\0') {
      return 0;
    }
    iVar1 = FUN_0002aa5c();
  }
  if (iVar1 + 1 == 0) {
    return 0;
  }
  uVar2 = FUN_0002a6dc(param_1,*(undefined4 *)(param_2 + 8),iVar1,iVar1 + 1,param_4);
  if (*(int *)(param_2 + 0xc) == 0) {
    return uVar2;
  }
  uVar3 = FUN_0002a6dc(param_1,*(int *)(param_2 + 0xc),iVar1);
  if (uVar2 < uVar3) {
    uVar2 = uVar3;
  }
  return uVar2;
}
