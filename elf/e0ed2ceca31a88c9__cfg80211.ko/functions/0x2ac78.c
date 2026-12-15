// 功能：实现 cfg80211_set_dfs_state：设置、写入或发送数据；调用 cfg80211_chandef_valid、warn_slowpath_null、FUN_0002aa5c、FUN_0002a5a0，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT_00035681，根据条件分支处理。
// 名称：cfg80211_set_dfs_state
// 地址：0x2ac78
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_set_dfs_state(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x109);
    return;
  }
  if (*(uint *)(param_2 + 4) < 8) {
    iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
  }
  else {
    if (DAT_00035681 != '\0') {
      return;
    }
    iVar1 = FUN_0002aa5c();
  }
  if (iVar1 != -1) {
    FUN_0002a5a0(param_1,*(undefined4 *)(param_2 + 8),iVar1,param_3,param_4);
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_0002a5a0(param_1,*(int *)(param_2 + 0xc),iVar1,param_3,param_4);
      return;
    }
  }
  return;
}
