// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getresuid、getresgid、getuid、getgid、geteuid，操作全局量 DAT_0005985c、DAT_00059858，根据条件分支处理。
// 名称：FUN_000337cc
// 地址：0x337cc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000337cc(void)

{
  int iVar1;
  __uid_t local_20;
  __uid_t local_1c;
  __uid_t local_18;
  __gid_t local_14;
  __gid_t local_10;
  __gid_t local_c [2];

  iVar1 = getresuid(&local_20,&local_1c,&local_18);
  if ((iVar1 != 0) || (iVar1 = getresgid(&local_14,&local_10,local_c), iVar1 != 0)) {
    local_20 = getuid();
    local_18 = local_20;
    local_14 = getgid();
    local_c[0] = local_14;
    local_1c = geteuid();
    local_10 = getegid();
  }
  DAT_0005985c = 1;
  DAT_00059858 = 1;
  if (((local_20 == local_1c) && (local_20 == local_18)) && (local_14 == local_10)) {
    DAT_0005985c = (uint)(local_c[0] != local_14);
  }
  return;
}
