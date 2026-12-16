// 功能：实现 cfg80211_rx_unexpected_4addr_frame：处理相关业务逻辑；调用 warn_slowpath_null、FUN_0001c0cc，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rx_unexpected_4addr_frame
// 地址：0x1c1fc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rx_unexpected_4addr_frame(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = *(uint *)(*(int *)(param_1 + 0x1cc) + 4);
  bVar3 = 8 < uVar2;
  if (uVar2 != 9) {
    bVar3 = uVar2 != 3;
  }
  if (bVar3 && (uVar2 != 9 && uVar2 != 4)) {
    warn_slowpath_null("net/wireless/nl80211.c",0x3619,uVar2,param_3);
    return 0;
  }
  uVar1 = FUN_0001c0cc(param_1,0x56,param_2);
  return uVar1;
}
