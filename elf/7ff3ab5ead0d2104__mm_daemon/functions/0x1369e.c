// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00013a28、strcmp，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_0001369e
// 地址：0x1369e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_0001369e(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_14;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintProcInfo",0x148);
  }
  uVar3 = FUN_00013a28(*(undefined4 *)(param_1 + 0x10));
  puVar1 = (uint *)uVar3;
  printf("  PID    rss   anon   mapped  cmdline [t:%.0lf]\n",(ulong)((ulonglong)uVar3 >> 0x20));
  local_14 = 0;
  do {
    if (*puVar1 <= local_14) {
LAB_00013894:
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintProcInfo",0x173);
      }
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0) {
      if (*(char *)(*(int *)(param_1 + 0xc) + 0x1c) == '\0') {
        printf("%5d  %5d  %5d   %5d   %s\n",puVar1[local_14 * 9 + 7],puVar1[local_14 * 9 + 0xd],
               puVar1[local_14 * 9 + 0xe],puVar1[local_14 * 9 + 0xf],
               (char *)(puVar1 + local_14 * 9 + 8));
      }
      else {
        iVar2 = strcmp((char *)(*(int *)(param_1 + 0xc) + 0x1c),(char *)(puVar1 + local_14 * 9 + 8))
        ;
        if (iVar2 == 0) {
          printf("%5d  %5d  %5d   %5d   %s\n",puVar1[local_14 * 9 + 7],puVar1[local_14 * 9 + 0xd],
                 puVar1[local_14 * 9 + 0xe],puVar1[local_14 * 9 + 0xf],
                 (char *)(puVar1 + local_14 * 9 + 8));
          goto LAB_00013894;
        }
      }
    }
    else if (puVar1[local_14 * 9 + 7] == *(uint *)(*(int *)(param_1 + 0xc) + 4)) {
      printf("%5d  %5d  %5d   %5d   %s\n",puVar1[local_14 * 9 + 7],puVar1[local_14 * 9 + 0xd],
             puVar1[local_14 * 9 + 0xe],puVar1[local_14 * 9 + 0xf],
             (char *)(puVar1 + local_14 * 9 + 8));
      goto LAB_00013894;
    }
    local_14 = local_14 + 1;
  } while( true );
}
