// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00048edc、nl_socket_add_membership、nl_geterror、FUN_000337a0、d，使用字符串 "scan"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004915c
// 地址：0x4915c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004915c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  char **ppcVar6;
  char **ppcVar5;
  char *local_34 [4];
  undefined4 local_24;

  local_34[0] = "scan";
  local_34[1] = "mlme";
  local_34[2] = "regulatory";
  local_34[3] = "vendor";
  uVar3 = *(uint *)(param_1 + 0x34);
  local_24 = 0;
  ppcVar5 = local_34;
  while( true ) {
    ppcVar6 = ppcVar5 + 1;
    pcVar4 = *ppcVar5;
    if (pcVar4 == (char *)0x0) break;
    iVar1 = FUN_00048edc(param_1,pcVar4);
    ppcVar5 = ppcVar6;
    if ((iVar1 < 0) || (iVar1 = nl_socket_add_membership(uVar3 ^ 0x88888889,iVar1), iVar1 < 0)) {
      uVar2 = nl_geterror(iVar1);
      FUN_000337a0(3,"nl80211: Could not re-add multicast membership for %s events: %d (%s)",pcVar4,
                   iVar1,uVar2);
    }
  }
  return;
}
