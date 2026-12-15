// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sendmsg、__errno_location、strerror、FUN_000204c8，使用字符串 "nl80211_send_monitor"，并访问全局量 DAT_0015f12c，根据条件分支处理。
// 名称：FUN_000e99b8
// 地址：0xe99b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e99b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_54 [2];
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined1 uStack_47;
  iovec local_44;
  undefined4 uStack_3c;
  undefined4 local_38;
  msghdr local_34;

  puVar1 = &DAT_0015f12c;
  puVar2 = local_54;
  do {
    puVar9 = puVar2;
    puVar8 = puVar1;
    uVar5 = puVar8[1];
    *puVar9 = *puVar8;
    puVar9[1] = uVar5;
    puVar1 = puVar8 + 2;
    puVar2 = puVar9 + 2;
  } while (puVar8 + 2 != &DAT_0015f134);
  *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(puVar8 + 3);
  puVar9[2] = 8;
  local_44.iov_len = 0xe;
  local_34.msg_iov = &local_44;
  local_34.msg_name = (void *)0x0;
  local_34.msg_namelen = 0;
  local_34.msg_iovlen = 2;
  local_34.msg_control = (void *)0x0;
  local_34.msg_controllen = 0;
  local_34.msg_flags = 0;
  if (param_4 != 0) {
    local_4c[0] = 0xc;
  }
  local_44.iov_base = local_54;
  uStack_3c = param_2;
  local_38 = param_3;
  if (*(int *)(param_1 + 0x230) < 0) {
    pcVar7 = "nl80211_send_monitor";
    uVar5 = 2;
    pcVar6 = "nl80211: No monitor socket available for %s";
  }
  else {
    uStack_47 = 0;
    if (param_5 == 0) {
      local_48 = 0;
    }
    else {
      local_48 = 8;
    }
    sVar3 = sendmsg(*(int *)(param_1 + 0x230),&local_34,0);
    if (-1 < sVar3) {
      return 0;
    }
    piVar4 = __errno_location();
    pcVar7 = strerror(*piVar4);
    pcVar6 = "nl80211: sendmsg: %s";
    uVar5 = 3;
  }
  FUN_000204c8(uVar5,pcVar6,pcVar7);
  return 0xffffffff;
}
