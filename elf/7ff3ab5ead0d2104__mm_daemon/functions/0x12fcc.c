// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、memset、FUN_00013a28、sprintf、strlen，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00012fcc
// 地址：0x12fcc
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00012fcc(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  char acStack_ac [128];
  uint *local_2c;
  ulong local_28;
  char *pcStack_24;
  uint local_1c;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreProcInfo",0xb1);
  }
  local_28 = param_1[6];
  pcStack_24 = (char *)param_1[7];
  memset(acStack_ac,0,0x80);
  local_2c = (uint *)FUN_00013a28(param_1[4]);
  if ((*(int *)(param_1[3] + 4) == 0) && (*(char *)(param_1[3] + 0x1c) == '\0')) {
    sprintf(acStack_ac,"  PID    rss   anon   mapped   ts\n");
    sVar1 = strlen(acStack_ac);
    fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
  }
  local_1c = 0;
  do {
    if (*local_2c <= local_1c) {
LAB_000132c8:
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreProcInfo",0xef);
      }
      return;
    }
    if (*(int *)(param_1[3] + 4) == 0) {
      if (*(char *)(param_1[3] + 0x1c) == '\0') {
        memset(acStack_ac,0,0x80);
        sprintf(acStack_ac,"%5d  %5d  %5d   %5d   %.0lf  %s\n",local_2c[local_1c * 9 + 7],
                local_2c[local_1c * 9 + 0xd],local_2c[local_1c * 9 + 0xe],
                local_2c[local_1c * 9 + 0xf],local_28,pcStack_24);
        sVar1 = strlen(acStack_ac);
        fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
      }
      else {
        iVar2 = strcmp((char *)(param_1[3] + 0x1c),(char *)(local_2c + local_1c * 9 + 8));
        if (iVar2 == 0) {
          memset(acStack_ac,0,0x80);
          sprintf(acStack_ac,"pid:%5d rss:%5d anon:%5d mapped:%5d ts:%.0lf\n",
                  local_2c[local_1c * 9 + 7],local_2c[local_1c * 9 + 0xd],
                  local_2c[local_1c * 9 + 0xe],local_2c[local_1c * 9 + 0xf],local_28);
          sVar1 = strlen(acStack_ac);
          fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
          goto LAB_000132c8;
        }
      }
    }
    else if (local_2c[local_1c * 9 + 7] == *(uint *)(param_1[3] + 4)) {
      memset(acStack_ac,0,0x80);
      sprintf(acStack_ac,"pid:%5d rss:%5d anon:%5d mapped:%5d ts:%.0lf\n",*(int *)(param_1[3] + 4),
              local_2c[local_1c * 9 + 0xd],local_2c[local_1c * 9 + 0xe],local_2c[local_1c * 9 + 0xf]
              ,local_28);
      sVar1 = strlen(acStack_ac);
      fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
      goto LAB_000132c8;
    }
    local_1c = local_1c + 1;
  } while( true );
}
