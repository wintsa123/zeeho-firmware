// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dc8b0、FUN_000de5dc、nla_put_u16、nla_put、nla_put_flag，使用字符串 "nl80211: MLME command failed: reason=%u ret=%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e21c0
// 地址：0xe21c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e21c0(int *param_1,int param_2,undefined1 param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_000dc8b0(param_6);
  iVar2 = FUN_000de5dc(param_1,0,param_3);
  if ((((iVar2 == 0) || (iVar3 = nla_put_u16(iVar2,0x36,param_4), iVar3 != 0)) ||
      ((param_2 != 0 && (iVar3 = nla_put(iVar2,6,6,param_2), iVar3 != 0)))) ||
     ((param_5 != 0 && (iVar3 = nla_put_flag(iVar2,0x5f), iVar3 != 0)))) {
    iVar1 = -1;
    nlmsg_free(iVar2);
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_000dc892(param_1,iVar2,0,0,0,0);
    }
    else {
      iVar1 = FUN_000db4ea(*param_1 + 0x20,iVar1,iVar2,0xe7759,param_6,0,0);
    }
    if (iVar1 != 0) {
      iVar2 = param_1[0x10];
      pcVar4 = strerror(-iVar1);
      FUN_00020a34(iVar2,2,"nl80211: MLME command failed: reason=%u ret=%d (%s)",param_4,iVar1,
                   pcVar4);
    }
  }
  return iVar1;
}
