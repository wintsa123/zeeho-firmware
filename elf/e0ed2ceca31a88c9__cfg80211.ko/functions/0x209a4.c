// 功能：实现 nl80211_wiphy_netns：处理相关业务逻辑；调用 get_net_ns_by_fd、get_net_ns_by_pid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_wiphy_netns
// 地址：0x209a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_wiphy_netns(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x148);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x36c);
    if (iVar2 == 0) {
      return 0xffffffea;
    }
    uVar1 = get_net_ns_by_fd(*(undefined4 *)(iVar2 + 4));
  }
  else {
    uVar1 = get_net_ns_by_pid(*(undefined4 *)(iVar2 + 4));
  }
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
