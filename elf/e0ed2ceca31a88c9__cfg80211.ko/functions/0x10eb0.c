// 功能：实现 cfg80211_rdev_by_wiphy_idx：处理相关业务逻辑；调用 rtnl_is_locked、printk、dump_stack，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_rdev_by_wiphy_idx
// 地址：0x10eb0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 * cfg80211_rdev_by_wiphy_idx(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x3b);
    dump_stack();
  }
  puVar2 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      if (puVar2[0xd] == param_1) {
        return puVar2 + -1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  return (undefined4 *)0x0;
}
