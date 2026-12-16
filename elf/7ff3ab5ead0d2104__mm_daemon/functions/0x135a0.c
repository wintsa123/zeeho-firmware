// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00013a40、FUN_000138ca、memset、memcpy，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_000135a0
// 地址：0x135a0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000135a0(int param_1)

{
  char acStack_9c [128];
  int local_1c;
  void *local_18;
  size_t local_14;
  char *local_10;
  undefined4 local_c;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintBuddyInfo",0x12d);
  }
  local_c = FUN_00013a40(*(undefined4 *)(param_1 + 0x10));
  local_10 = acStack_9c;
  while( true ) {
    local_c = FUN_000138ca(param_1,local_c,&local_18,&local_1c);
    if (local_18 == (void *)0x0) break;
    local_14 = local_1c - (int)local_18;
    memset(acStack_9c,0,0x80);
    local_10 = acStack_9c;
    memcpy(local_10,local_18,local_14);
    local_10[local_14] = '\0';
    printf("[b] %s",acStack_9c);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintBuddyInfo",0x143);
  }
  return;
}
