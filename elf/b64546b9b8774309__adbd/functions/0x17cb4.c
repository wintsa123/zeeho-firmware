// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fopen、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00017cb4
// 地址：0x17cb4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00017cb4(char *param_1)

{
  FILE *pFVar1;
  FILE *pFVar2;
  char *pcVar3;
  void *__ptr;
  int iVar4;
  int *piVar5;
  int iVar6;
  char acStack_1028 [4100];

  pFVar2 = fopen(param_1,"r");
  if (pFVar2 == (FILE *)0x0) {
    if (DAT_000e6488 << 0x15 < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb_auth_client.c","read_keys");
      pFVar2 = stderr;
      *piVar5 = iVar4;
      fprintf(pFVar2,"Can\'t open \'%s\'\n",param_1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar5 = iVar4;
    }
    return;
  }
LAB_00017cee:
  pcVar3 = fgets(acStack_1028,0x1000,pFVar2);
  do {
    if (pcVar3 == (char *)0x0) {
LAB_00017d50:
      fclose(pFVar2);
      return;
    }
    __ptr = calloc(1,0x218);
    if (__ptr == (void *)0x0) {
      if (DAT_000e6488 << 0x15 < 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb_auth_client.c","read_keys");
        pFVar1 = stderr;
        *piVar5 = iVar4;
        fwrite("Can\'t malloc key\n",1,0x11,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar4;
      }
      goto LAB_00017d50;
    }
    pcVar3 = strpbrk(acStack_1028," \t");
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    iVar4 = FUN_0001e490(acStack_1028,(int)__ptr + 8,0x210);
    if (iVar4 == 0x20c) {
      if (*(int *)((int)__ptr + 8) == 0x40) break;
      if (DAT_000e6488 << 0x15 < 0) {
        piVar5 = __errno_location();
        iVar6 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb_auth_client.c","read_keys");
        pFVar1 = stderr;
        iVar4 = *(int *)((int)__ptr + 8);
        *piVar5 = iVar6;
        fprintf(pFVar1,"%s: Invalid key len %d\n",param_1,iVar4);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar6;
      }
    }
    else if (DAT_000e6488 << 0x15 < 0) {
      piVar5 = __errno_location();
      iVar6 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb_auth_client.c","read_keys");
      pFVar1 = stderr;
      *piVar5 = iVar6;
      fprintf(pFVar1,"%s: Invalid base64 data ret=%d\n",param_1,iVar4);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar5 = iVar6;
    }
    free(__ptr);
    pcVar3 = fgets(acStack_1028,0x1000,pFVar2);
  } while( true );
  FUN_0001ed68(&DAT_000e34b4,__ptr);
  goto LAB_00017cee;
}
