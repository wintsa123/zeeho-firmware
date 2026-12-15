// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigaction、thunk_FUN_000182e8、atoi、socketpair，使用字符串 "ro.criticalcrash.rebootsystem"，并访问全局量 LAB_00015fe8_1，根据条件分支处理。
// 名称：FUN_000161f0
// 地址：0x161f0
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000161f0(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int local_11c;
  undefined4 local_118;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  memset(auStack_98,0,0x88);
  local_9c.sa_handler = (__sighandler_t)&LAB_00015fe8_1;
  local_18 = 1;
  sigaction(0x11,(sigaction *)&local_9c,(sigaction *)0x0);
  iVar1 = thunk_FUN_000182e8("ro.criticalcrash.rebootsystem",&local_11c);
  if ((0 < iVar1) && ((char)local_11c == '1')) {
    DAT_0002db7c = 1;
  }
  iVar1 = thunk_FUN_000182e8("ro.criticalcrash.threshold",&local_11c);
  if (0 < iVar1) {
    DAT_0002c4dc = atoi((char *)&local_11c);
  }
  iVar1 = thunk_FUN_000182e8("ro.criticalcrash.window",&local_11c);
  if (0 < iVar1) {
    DAT_0002c4e0 = atoi((char *)&local_11c);
  }
  iVar1 = socketpair(1,1,0,&local_11c);
  if (iVar1 == 0) {
    DAT_0002c4e4 = local_11c;
    DAT_0002c4e8 = local_118;
    iVar1 = fcntl64(local_11c,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    iVar1 = fcntl64(local_11c,4,0x800);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    iVar1 = fcntl64(local_118,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s\n",pcVar3);
    }
    iVar1 = fcntl64(local_118,4,0x800);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
  }
  FUN_00016004();
  return;
}
