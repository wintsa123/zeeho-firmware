// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、NL80211_CMD_SET_TX_BITRATE_MASK、FUN_000dc9c2、nla_nest_start、nla_put，使用字符串 "no NL80211_TXRATE_LEGACY constraint"，并访问全局量 DAT_00156fae，根据条件分支处理。
// 名称：FUN_000dc9e2
// 地址：0xdc9e2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dc9e2(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  pcVar5 = "no NL80211_TXRATE_LEGACY constraint";
  if (param_3 != 0) {
    pcVar5 = "NL80211_TXRATE_LEGACY=OFDM-only";
  }
  FUN_000204c8(2,"nl80211: NL80211_CMD_SET_TX_BITRATE_MASK (ifindex=%d %s)",param_2,pcVar5,param_1,
               param_2);
  iVar1 = FUN_000dc9c2(param_1,param_2,0,0x39);
  if (iVar1 != 0) {
    iVar2 = nla_nest_start(iVar1,0x5a);
    if (((iVar2 != 0) && (iVar3 = nla_nest_start(iVar1,0), iVar3 != 0)) &&
       ((param_3 == 0 || (iVar4 = nla_put(iVar1,1,8,&DAT_00156fae), iVar4 == 0)))) {
      nla_nest_end(iVar1,iVar3);
      nla_nest_end(iVar1,iVar2);
      iVar1 = FUN_000dc892(param_1,iVar1,0,0,0,0);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0x23c) = *(byte *)(param_1 + 0x23c) & 0xfe | (byte)param_3 & 1;
        return 0;
      }
      pcVar5 = strerror(-iVar1);
      FUN_000204c8(2,"nl80211: Set TX rates failed: ret=%d (%s)",iVar1,pcVar5);
      return iVar1;
    }
    nlmsg_free(iVar1);
  }
  return -1;
}
