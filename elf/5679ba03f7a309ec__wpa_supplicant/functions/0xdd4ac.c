// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001faa0、FUN_000c42f8、FUN_000204c8、x、FUN_000dd230，使用字符串 "nl80211: Register frame type=0x%x (%s) nl_han…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000dd4ac
// 地址：0xdd4ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dd4ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,char param_6)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_48 [36];

  piVar4 = (int *)*param_1;
  local_48[0] = 0;
  FUN_0001faa0(local_48,0x1e,param_4,param_5);
  uVar1 = FUN_000c42f8(param_3);
  FUN_000204c8(2,"nl80211: Register frame type=0x%x (%s) nl_handle=%p match=%s multicast=%d",param_3
               ,uVar1,param_2,local_48,param_6);
  iVar2 = FUN_000dd230(param_1,0,0x3a);
  if (((iVar2 == 0) ||
      (((param_6 != '\0' && (iVar5 = nla_put_flag(iVar2,0x121), iVar5 != 0)) ||
       (iVar5 = nla_put_u16(iVar2,0x65,param_3), iVar5 != 0)))) ||
     (iVar5 = nla_put(iVar2,0x5b,param_5,param_4), iVar5 != 0)) {
    iVar5 = -1;
    nlmsg_free(iVar2);
  }
  else {
    iVar5 = FUN_000db4ea(*piVar4 + 0x20,param_2,iVar2,0,0,0,0);
    if (iVar5 != 0) {
      pcVar3 = strerror(-iVar5);
      FUN_000204c8(2,"nl80211: Register frame command failed (type=%u): ret=%d (%s)",param_3,iVar5,
                   pcVar3);
      FUN_00020888(2,"nl80211: Register frame match",param_4,param_5);
    }
  }
  return iVar5;
}
