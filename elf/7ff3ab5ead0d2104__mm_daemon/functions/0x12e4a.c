// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、memset、sprintf、strlen、fwrite，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00012e4a
// 地址：0x12e4a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00012e4a(int param_1)

{
  size_t sVar1;
  char acStack_a8 [128];
  int local_28;
  void *local_24;
  size_t local_20;
  char *local_1c;
  ulong local_18;
  undefined4 uStack_14;
  undefined4 local_c;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreBuddyInfo",0x8e);
  }
  local_18 = *(ulong *)(param_1 + 0x18);
  uStack_14 = *(undefined4 *)(param_1 + 0x1c);
  memset(acStack_a8,0,0x80);
  sprintf(acStack_a8,"ts:%.0lf\n",local_18);
  sVar1 = strlen(acStack_a8);
  fwrite(acStack_a8,1,sVar1 + 1,*(FILE **)(param_1 + 4));
  local_c = FUN_00013a40(*(undefined4 *)(param_1 + 0x10));
  local_1c = acStack_a8;
  while( true ) {
    local_c = FUN_000138ca(param_1,local_c,&local_24,&local_28);
    if (local_24 == (void *)0x0) break;
    local_20 = local_28 - (int)local_24;
    memset(acStack_a8,0,0x80);
    local_1c = acStack_a8;
    sVar1 = strlen(local_1c);
    builtin_strncpy(local_1c + sVar1,"[B] ",5);
    sVar1 = strlen(local_1c);
    local_1c = local_1c + sVar1;
    memcpy(local_1c,local_24,local_20);
    local_1c[local_20] = '\0';
    sVar1 = strlen(acStack_a8);
    fwrite(acStack_a8,1,sVar1 + 1,*(FILE **)(param_1 + 4));
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreBuddyInfo",0xac);
  }
  return;
}
