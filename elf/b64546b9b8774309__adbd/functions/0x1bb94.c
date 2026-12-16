// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 recv、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001bb94
// 地址：0x1bb94
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001bb94(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  FILE *pFVar5;
  char *__format;
  int iVar6;
  int iVar7;
  void *__buf;
  size_t __n;
  bool bVar8;
  undefined1 local_61;
  iovec local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_4c;
  msghdr local_48;

  if (param_2 << 0x1f < 0) {
    if (param_3[2] < 0) {
      __n = 4 - param_3[6];
      __buf = (void *)((int)param_3 + param_3[6] + 0x14);
      while (0 < (int)__n) {
        while( true ) {
          sVar1 = recv(param_1,__buf,__n,0);
          if (-1 < sVar1) break;
          piVar2 = __errno_location();
          iVar6 = *piVar2;
          if (iVar6 != 4) {
            if (iVar6 == 0xb) {
              return;
            }
            if (DAT_000e6488 << 0x17 < 0) {
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
              fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
              pFVar5 = stderr;
              *piVar2 = iVar6;
              pcVar4 = strerror(iVar6);
              fprintf(pFVar5,"weird unknown JDWP process failure: %s\n",pcVar4);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
              *piVar2 = iVar6;
            }
            goto LAB_0001bd62;
          }
        }
        __n = __n - sVar1;
        __buf = (void *)((int)__buf + sVar1);
        if (sVar1 == 0) {
          if (-1 < DAT_000e6488 << 0x17) goto LAB_0001bd62;
          piVar2 = __errno_location();
          iVar6 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
          pFVar5 = stderr;
          *piVar2 = iVar6;
          fwrite("weird end-of-stream from unknown JDWP process\n",1,0x2e,pFVar5);
          goto LAB_0001c088;
        }
        param_3[6] = sVar1 + param_3[6];
      }
      local_48.msg_name = (void *)param_3[5];
      local_48.msg_namelen = local_48.msg_namelen & 0xffffff00;
      iVar6 = __isoc99_sscanf(&local_48,&DAT_000af1d0,param_3 + 2);
      if (iVar6 == 1) {
        if (DAT_000e6488 << 0x17 < 0) {
          piVar2 = __errno_location();
          iVar6 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
          *piVar2 = iVar6;
          fprintf(stderr,"Adding pid %d to jdwp process list\n",param_3[2]);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar6;
        }
        FUN_0001bb28();
        goto LAB_0001bcb0;
      }
      if (DAT_000e6488 << 0x17 < 0) {
        piVar2 = __errno_location();
        iVar6 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
        pFVar5 = stderr;
        *piVar2 = iVar6;
        fprintf(pFVar5,"could not decode JDWP %p PID number: \'%s\'\n",param_3,(char *)&local_48);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar6;
      }
    }
    else {
      do {
        while( true ) {
          sVar1 = recv(param_1,&local_48,0x20,0);
          if (sVar1 < 1) break;
          if (DAT_000e6488 << 0x17 < 0) {
            piVar2 = __errno_location();
            iVar6 = *piVar2;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
            fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
            pFVar5 = stderr;
            *piVar2 = iVar6;
            fprintf(pFVar5,"ignoring unexpected JDWP %d control socket activity (%d bytes)\n",
                    param_3[2],sVar1);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
            *piVar2 = iVar6;
          }
        }
        if (sVar1 == 0) goto LAB_0001bce4;
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      if (*piVar2 == 0xb) {
        return;
      }
LAB_0001bce4:
      if (-1 < DAT_000e6488 << 0x17) goto LAB_0001bcf4;
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
      pFVar5 = stderr;
      *piVar2 = iVar6;
      iVar7 = param_3[2];
      pcVar4 = strerror(iVar6);
      fprintf(pFVar5,"terminating JDWP %d connection: %s\n",iVar7,pcVar4);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar6;
    }
  }
  else {
LAB_0001bcb0:
    if (-1 < param_2 << 0x1e) {
      return;
    }
    if (DAT_000e6488 << 0x17 < 0) {
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
      *piVar2 = iVar6;
      fprintf(stderr,"trying to write to JDWP pid controli (count=%d first=%d) %d\n",param_3[2],
              param_3[0xb],param_3[7]);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar6;
    }
    if (param_3[0xb] < 1) {
      return;
    }
    iVar6 = param_3[7];
    local_48.msg_iov = &local_60;
    local_61 = 0x21;
    local_60.iov_base = &local_61;
    local_48.msg_name = (void *)0x0;
    local_48.msg_namelen = 0;
    local_60.iov_len = 1;
    local_48.msg_iovlen = 1;
    local_54 = 1;
    uStack_50 = 1;
    local_48.msg_control = &local_58;
    local_48.msg_flags = 0;
    local_48.msg_controllen = 0x10;
    local_58 = 0x10;
    local_4c = iVar6;
    uVar3 = fcntl(param_3[3],3);
    if (uVar3 == 0xffffffff) {
      if (DAT_000e6488 << 0x17 < 0) {
        piVar2 = __errno_location();
        iVar6 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
        pFVar5 = stderr;
        *piVar2 = iVar6;
        iVar7 = param_3[2];
        pcVar4 = strerror(iVar6);
        __format = "failed to get cntl flags for socket %d: %s\n";
LAB_0001c084:
        fprintf(pFVar5,__format,iVar7,pcVar4);
LAB_0001c088:
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar6;
      }
    }
    else {
      iVar7 = fcntl(param_3[3],4,uVar3 & 0xfffff7ff);
      if (iVar7 == -1) {
        if (DAT_000e6488 << 0x17 < 0) {
          piVar2 = __errno_location();
          iVar6 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
          pFVar5 = stderr;
          *piVar2 = iVar6;
          iVar7 = param_3[2];
          pcVar4 = strerror(iVar6);
          __format = "failed to remove O_NONBLOCK flag for socket %d: %s\n";
          goto LAB_0001c084;
        }
      }
      else {
        do {
          sVar1 = sendmsg(param_3[3],&local_48,0);
          if (-1 < sVar1) {
            close(iVar6);
            if (DAT_000e6488 << 0x17 < 0) {
              piVar2 = __errno_location();
              iVar7 = *piVar2;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
              fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
              *piVar2 = iVar7;
              fprintf(stderr,"sent file descriptor %d to JDWP process %d\n",iVar6,param_3[2]);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
              *piVar2 = iVar7;
            }
            iVar6 = param_3[0xb];
            if ((1 < iVar6) && (param_3[7] = param_3[8], iVar6 != 2)) {
              bVar8 = iVar6 != 3;
              if (bVar8) {
                iVar6 = param_3[10];
              }
              param_3[8] = param_3[9];
              if (bVar8) {
                param_3[9] = iVar6;
              }
            }
            iVar6 = fcntl(param_3[3],4,uVar3);
            if (iVar6 != -1) {
              iVar6 = param_3[0xb];
              param_3[0xb] = iVar6 + -1;
              if (iVar6 + -1 == 0) {
                FUN_00014b68(param_3[4],2);
                return;
              }
              return;
            }
            if (-1 < DAT_000e6488 << 0x17) goto LAB_0001bd62;
            piVar2 = __errno_location();
            iVar6 = *piVar2;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
            fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
            pFVar5 = stderr;
            *piVar2 = iVar6;
            iVar7 = param_3[2];
            pcVar4 = strerror(iVar6);
            __format = "failed to set O_NONBLOCK flag for socket %d: %s\n";
            goto LAB_0001c084;
          }
          piVar2 = __errno_location();
          iVar7 = *piVar2;
        } while (iVar7 == 4);
        if (DAT_000e6488 << 0x17 < 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
          pFVar5 = stderr;
          *piVar2 = iVar7;
          iVar6 = param_3[2];
          pcVar4 = strerror(iVar7);
          fprintf(pFVar5,"sending new file descriptor to JDWP %d failed: %s\n",iVar6,pcVar4);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar7;
        }
      }
    }
  }
LAB_0001bd62:
  if ((-1 < param_3[2]) && (DAT_000e6488 << 0x17 < 0)) {
    piVar2 = __errno_location();
    iVar6 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","jdwp_service.c","jdwp_process_event");
    *piVar2 = iVar6;
    fprintf(stderr,"remove pid %d to jdwp process list\n",param_3[2]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar6;
  }
LAB_0001bcf4:
  iVar6 = param_3[3];
  iVar7 = *param_3;
  piVar2 = (int *)param_3[1];
  *piVar2 = iVar7;
  *(int **)(iVar7 + 4) = piVar2;
  if (iVar6 < 0) {
    iVar6 = param_3[4];
  }
  else {
    shutdown(iVar6,2);
    close(param_3[3]);
    iVar6 = param_3[4];
    param_3[3] = -1;
  }
  if (iVar6 != 0) {
    FUN_000149b4();
    param_3[4] = 0;
  }
  param_3[2] = -1;
  if (0 < param_3[0xb]) {
    iVar6 = 0;
    piVar2 = param_3 + 7;
    do {
      iVar6 = iVar6 + 1;
      close(*piVar2);
      piVar2 = piVar2 + 1;
    } while (iVar6 < param_3[0xb]);
  }
  free(param_3);
  FUN_0001bb28();
  return;
}
