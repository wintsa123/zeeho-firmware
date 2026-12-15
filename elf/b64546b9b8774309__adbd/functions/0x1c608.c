// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e34f0，根据条件分支处理。
// 名称：FUN_0001c608
// 地址：0x1c608
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001c608(int param_1)

{
  FILE *pFVar1;
  int *piVar2;
  char *param3;
  undefined4 *puVar3;
  int iVar4;
  int local_28;
  int local_24;

  puVar3 = DAT_000e34f0;
  if (DAT_000e6488 << 0x17 < 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","jdwp_service.c","create_jdwp_connection_fd");
    pFVar1 = stderr;
    *piVar2 = iVar4;
    fprintf(pFVar1,"looking for pid %d in JDWP process list\n",param_1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar4;
    goto joined_r0x0001c6ba;
  }
  if ((undefined4 **)DAT_000e34f0 != &DAT_000e34f0) {
    do {
      if (puVar3[2] == param_1) {
        if (3 < (int)puVar3[0xb]) {
          if (DAT_000e6488 << 0x17 < 0) {
            piVar2 = __errno_location();
            iVar4 = *piVar2;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
            fprintf(stderr,"%s::%s():","jdwp_service.c","create_jdwp_connection_fd");
            pFVar1 = stderr;
            *piVar2 = iVar4;
            fprintf(pFVar1,"%s: too many pending JDWP connection for pid %d\n",
                    "create_jdwp_connection_fd",param_1);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
            *piVar2 = iVar4;
            return -1;
          }
          return -1;
        }
        iVar4 = socketpair(1,1,0,&local_28);
        if (-1 < iVar4) {
          fcntl(local_28,2,1);
          fcntl(local_24,2,1);
          iVar4 = puVar3[0xb] + 1;
          puVar3[puVar3[0xb] + 7] = local_24;
          puVar3[0xb] = iVar4;
          if (iVar4 == 1) {
            FUN_00014b5c(puVar3[4],2);
          }
          return local_28;
        }
        if (-1 < DAT_000e6488 << 0x17) {
          return -1;
        }
        piVar2 = __errno_location();
        iVar4 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","jdwp_service.c","create_jdwp_connection_fd");
        pFVar1 = stderr;
        *piVar2 = iVar4;
        param3 = strerror(iVar4);
        fprintf(pFVar1,"%s: socket pair creation failed: %s\n","create_jdwp_connection_fd",param3);
        goto LAB_0001c70a;
      }
      puVar3 = (undefined4 *)*puVar3;
joined_r0x0001c6ba:
    } while ((undefined4 **)puVar3 != &DAT_000e34f0);
    if (DAT_000e6488 << 0x17 < 0) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","jdwp_service.c","create_jdwp_connection_fd");
      pFVar1 = stderr;
      *piVar2 = iVar4;
      fwrite("search failed !!\n",1,0x11,pFVar1);
LAB_0001c70a:
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar4;
    }
  }
  return -1;
}
