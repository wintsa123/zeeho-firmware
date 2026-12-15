// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0004a0bc、nla_put_u64、nlmsg_free、FUN_0004971e，使用字符串 "nl80211: Cancel TX frame wait: cookie=0x%llx"，根据条件分支处理。
// 名称：FUN_0004b2b8
// 地址：0x4b2b8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004b2b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  FUN_000337a0(2,"nl80211: Cancel TX frame wait: cookie=0x%llx",param_3,param_4,param_1,param_2,
               param_3);
  iVar1 = FUN_0004a0bc(param_1,0,0x43);
  if ((iVar1 == 0) || (iVar2 = nla_put_u64(iVar1,0x58,param_3,param_4), iVar2 != 0)) {
    nlmsg_free(iVar1);
    return;
  }
  iVar1 = FUN_0004971e(uVar4,iVar1,0,0,0,0);
  if (iVar1 == 0) {
    return;
  }
  pcVar3 = strerror(-iVar1);
  FUN_000337a0(2,"nl80211: wait cancel failed: ret=%d (%s)",iVar1,pcVar3);
  return;
}
