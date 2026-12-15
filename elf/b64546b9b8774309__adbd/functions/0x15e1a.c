// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 LAB_00015e32，根据条件分支处理。
// 名称：FUN_00015e1a
// 地址：0x15e1a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00015e1a(int param_1)

{
  FILE *pFVar1;
  ssize_t sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  size_t __nbytes;
  int **__buf;
  pthread_t pStack_54;
  pthread_t pStack_50;
  int *local_4c;
  int iStack_48;
  int local_44;
  int local_40;
  pthread_attr_t pStack_3c;

  __buf = &local_4c;
  __nbytes = 8;
LAB_00015e32:
  do {
    sVar2 = read(param_1,__buf,__nbytes);
    if (sVar2 != -1) {
      if (0 < sVar2) {
        __nbytes = __nbytes - sVar2;
        __buf = (int **)((int)__buf + sVar2);
        piVar4 = local_4c;
        if ((int)__nbytes < 1) goto joined_r0x00015eba;
        goto LAB_00015e32;
      }
      if (sVar2 == 0) goto LAB_00015e98;
    }
    piVar4 = __errno_location();
    if (*piVar4 != 4) {
LAB_00015e98:
      if (DAT_000e6488 << 0x1c < 0) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","transport.c","transport_read_action");
        pFVar1 = stderr;
        *piVar4 = iVar3;
        pcVar6 = strerror(iVar3);
        fprintf(pFVar1,"transport_read_action: on fd %d, error %d: %s\n",param_1,iVar3,pcVar6);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar4 = iVar3;
      }
      FUN_00012a14("cannot read transport registration socket");
      piVar4 = local_4c;
joined_r0x00015eba:
      if (iStack_48 != 0) {
        if (piVar4[0x11] != 5) {
          piVar4[0xf] = 2;
          iVar3 = socketpair(1,1,0,&local_44);
          if (iVar3 < 0) {
            FUN_00012a14("cannot open transport socketpair");
          }
          else {
            fcntl(local_44,2,1);
            fcntl(local_40,2,1);
          }
          if (DAT_000e6488 << 0x1c < 0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
            fprintf(stderr,"%s::%s():","transport.c","transport_registration_func");
            pFVar1 = stderr;
            pcVar6 = (char *)piVar4[0x16];
            *piVar5 = iVar3;
            fprintf(pFVar1,"transport: %s (%d,%d) starting\n",pcVar6,local_44,local_40);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
            *piVar5 = iVar3;
          }
          piVar4[6] = local_40;
          piVar4[7] = local_44;
          FUN_00014770(piVar4 + 8,local_44,0x15311,piVar4);
          FUN_000149dc(piVar4 + 8,1);
          pthread_attr_init(&pStack_3c);
          pthread_attr_setdetachstate(&pStack_3c,1);
          iVar3 = pthread_create(&pStack_50,&pStack_3c,(__start_routine *)&LAB_000159f4_1,piVar4);
          if (iVar3 != 0) {
            FUN_00012a14("cannot create input thread");
          }
          pthread_attr_init(&pStack_3c);
          pthread_attr_setdetachstate(&pStack_3c,1);
          iVar3 = pthread_create(&pStack_54,&pStack_3c,FUN_00015594 + 1,piVar4);
          if (iVar3 != 0) {
            FUN_00012a14("cannot create output thread");
          }
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
        *piVar4 = (int)&DAT_000e229c;
        piVar4[1] = (int)DAT_000e22a0;
        DAT_000e22a0 = piVar4;
        *(int **)piVar4[1] = piVar4;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
        piVar4[0x1f] = (int)(piVar4 + 0x1d);
        piVar4[0x20] = (int)(piVar4 + 0x1d);
        return;
      }
      if (DAT_000e6488 << 0x1c < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","transport.c","transport_registration_func");
        pcVar6 = (char *)piVar4[0x16];
        *piVar5 = iVar3;
        fprintf(stderr,"transport: %s removing and free\'ing %d\n",pcVar6,piVar4[7]);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar5 = iVar3;
      }
      FUN_000148c0(piVar4 + 8);
      close(piVar4[6]);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
      iVar3 = *piVar4;
      piVar5 = (int *)piVar4[1];
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
      FUN_00015d7c(piVar4);
      if ((void *)piVar4[0x17] != (void *)0x0) {
        free((void *)piVar4[0x17]);
      }
      if ((void *)piVar4[0x16] != (void *)0x0) {
        free((void *)piVar4[0x16]);
      }
      if ((void *)piVar4[0x18] != (void *)0x0) {
        free((void *)piVar4[0x18]);
      }
      if ((void *)piVar4[0x19] != (void *)0x0) {
        free((void *)piVar4[0x19]);
      }
      if ((void *)piVar4[0x1a] != (void *)0x0) {
        free((void *)piVar4[0x1a]);
      }
      free(piVar4);
      return;
    }
  } while( true );
}
