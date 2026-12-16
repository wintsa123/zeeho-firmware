// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00013a28、printf、memset、sprintf、strlen，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00012d40
// 地址：0x12d40
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00012d40(undefined4 *param_1)

{
  size_t sVar1;
  char acStack_9c [128];
  int local_1c;

  local_1c = FUN_00013a28(param_1[4]);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreSystemInfo",0x7c);
  }
  memset(acStack_9c,0,0x80);
  sprintf(acStack_9c,"Used:%d, Free:%d, Buffer:%d, Cached:%d, Mapped:%d, Anon:%d\n",
          *(int *)(local_1c + 4) -
          (*(int *)(local_1c + 0x10) + *(int *)(local_1c + 8) + *(int *)(local_1c + 0xc)),
          *(int *)(local_1c + 8) + *(int *)(local_1c + 0xc) + *(int *)(local_1c + 0x10),
          *(int *)(local_1c + 0xc),*(int *)(local_1c + 0x10),*(int *)(local_1c + 0x14),
          *(int *)(local_1c + 0x18));
  sVar1 = strlen(acStack_9c);
  fwrite(acStack_9c,1,sVar1 + 1,(FILE *)*param_1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreSystemInfo",0x89);
  }
  return;
}
