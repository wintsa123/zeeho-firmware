// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、online，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00015594
// 地址：0x15594
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00015594(int param_1)

{
  int *piVar1;
  FILE *pFVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  void *local_24;

  if (DAT_000e6488 << 0x1c < 0) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","output_thread");
    *piVar1 = iVar3;
    fprintf(stderr,"%s: starting transport output thread on fd %d, SYNC online (%d)\n",
            *(char **)(param_1 + 0x58),*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x40) + 1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar3;
  }
  local_24 = (void *)FUN_00012ba0();
  iVar3 = *(int *)(param_1 + 0x40) + 1;
  *(undefined4 *)((int)local_24 + 0xc) = 0x434e5953;
  *(undefined4 *)((int)local_24 + 0x10) = 1;
  *(int *)(param_1 + 0x40) = iVar3;
  *(int *)((int)local_24 + 0x14) = iVar3;
  *(undefined4 *)((int)local_24 + 0x20) = 0xbcb1a6ac;
  iVar3 = FUN_0001542c(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x58),&local_24);
  if (iVar3 == 0) {
    if (DAT_000e6488 << 0x1c < 0) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","output_thread");
      pFVar2 = stderr;
      pcVar4 = *(char **)(param_1 + 0x58);
      *piVar1 = iVar3;
      fprintf(pFVar2,"%s: data pump started\n",pcVar4);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = iVar3;
    }
    do {
      local_24 = (void *)FUN_00012ba0();
      iVar3 = (**(code **)(param_1 + 8))(local_24,param_1);
      if (iVar3 != 0) {
        if (DAT_000e6488 << 0x1c < 0) {
          piVar1 = __errno_location();
          iVar3 = *piVar1;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","transport.c","output_thread");
          pFVar2 = stderr;
          pcVar4 = *(char **)(param_1 + 0x58);
          *piVar1 = iVar3;
          fprintf(pFVar2,"%s: remote read failed for transport\n",pcVar4);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar1 = iVar3;
        }
        free(local_24);
        if (DAT_000e6488 << 0x1c < 0) {
          piVar1 = __errno_location();
          iVar3 = *piVar1;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","transport.c","output_thread");
          pFVar2 = stderr;
          pcVar4 = *(char **)(param_1 + 0x58);
          *piVar1 = iVar3;
          fprintf(pFVar2,"%s: SYNC offline for transport\n",pcVar4);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar1 = iVar3;
        }
        local_24 = (void *)FUN_00012ba0();
        *(undefined4 *)((int)local_24 + 0xc) = 0x434e5953;
        *(undefined4 *)((int)local_24 + 0x20) = 0xbcb1a6ac;
        *(undefined4 *)((int)local_24 + 0x10) = 0;
        *(undefined4 *)((int)local_24 + 0x14) = 0;
        iVar3 = FUN_0001542c(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x58),
                             &local_24);
        if (iVar3 == 0) goto LAB_000156ba;
        free(local_24);
        if (-1 < DAT_000e6488 << 0x1c) goto LAB_0001571a;
        piVar1 = __errno_location();
        iVar3 = *piVar1;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","transport.c","output_thread");
        pFVar2 = stderr;
        pcVar4 = "%s: failed to write SYNC apacket to transport";
        uVar5 = *(undefined4 *)(param_1 + 0x58);
        *piVar1 = iVar3;
        goto LAB_00015798;
      }
      if (DAT_000e6488 << 0x1c < 0) {
        piVar1 = __errno_location();
        iVar3 = *piVar1;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","transport.c","output_thread");
        pFVar2 = stderr;
        pcVar4 = *(char **)(param_1 + 0x58);
        *piVar1 = iVar3;
        fprintf(pFVar2,"%s: received remote packet, sending to transport\n",pcVar4);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar1 = iVar3;
      }
      iVar3 = FUN_0001542c(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x58),&local_24
                          );
    } while (iVar3 == 0);
    free(local_24);
    if (-1 < DAT_000e6488 << 0x1c) goto LAB_0001571a;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","output_thread");
    pFVar2 = stderr;
    uVar5 = *(undefined4 *)(param_1 + 0x58);
    pcVar4 = "%s: failed to write apacket to transport\n";
    *piVar1 = iVar3;
  }
  else {
    free(local_24);
    if (-1 < DAT_000e6488 << 0x1c) goto LAB_0001571a;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","output_thread");
    pFVar2 = stderr;
    pcVar4 = "%s: failed to write SYNC packet\n";
    uVar5 = *(undefined4 *)(param_1 + 0x58);
    *piVar1 = iVar3;
  }
LAB_00015798:
  fprintf(pFVar2,pcVar4,uVar5);
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
  *piVar1 = iVar3;
LAB_000156ba:
  if (DAT_000e6488 << 0x1c < 0) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","output_thread");
    pFVar2 = stderr;
    pcVar4 = *(char **)(param_1 + 0x58);
    *piVar1 = iVar3;
    fprintf(pFVar2,"%s: transport output thread is exiting\n",pcVar4);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar3;
  }
LAB_0001571a:
  FUN_0001554c(param_1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
  FUN_00014f9c(param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
  return 0;
}
