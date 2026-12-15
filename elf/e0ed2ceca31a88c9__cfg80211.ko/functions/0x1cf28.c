// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cfg80211_chandef_valid、warn_slowpath_null、nla_put，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cf28
// 地址：0x1cf28
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cf28(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint local_14;

  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x9dd);
    return 0xffffffea;
  }
  local_14 = (uint)*(ushort *)(*param_2 + 4);
  iVar1 = nla_put(param_1,0x26,4,&local_14);
  if (iVar1 == 0) {
    local_14 = param_2[1];
    if (local_14 < 3) {
      if (local_14 != 1) {
        if (local_14 == 2) {
          if ((uint)*(ushort *)(*param_2 + 4) < (uint)param_2[2]) {
            local_14 = 3;
          }
        }
        else {
          local_14 = 0;
        }
      }
      iVar1 = nla_put(param_1,0x27,4,&local_14);
      if (iVar1 != 0) {
        return 0xffffff97;
      }
      local_14 = param_2[1];
    }
    iVar1 = nla_put(param_1,0x9f,4,&local_14);
    if (iVar1 == 0) {
      local_14 = param_2[2];
      iVar1 = nla_put(param_1,0xa0,4,&local_14);
      if (iVar1 == 0) {
        local_14 = param_2[3];
        if (local_14 == 0) {
          return 0;
        }
        iVar1 = nla_put(param_1,0xa1,4,&local_14);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
  }
  return 0xffffff97;
}
