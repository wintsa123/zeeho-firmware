// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_000170c0
// 地址：0x170c0
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_000170c0(void *param_1)

{
  FILE *pFVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  char local_248 [32];
  pthread_t local_228 [64];
  pthread_attr_t apStack_128 [7];

  if (DAT_000e6488 << 0x1c < 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport_local.c","qemu_socket_thread");
    pFVar1 = stderr;
    *piVar6 = iVar2;
    fwrite("transport: qemu_socket_thread() starting\n",1,0x29,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar2;
  }
  snprintf(local_248,0x20,"qemud:adb:%d",(int)param_1);
  if (local_248[0] == '\0') {
    piVar6 = __errno_location();
    *piVar6 = 0x16;
  }
  else {
    snprintf(apStack_128[0].__size,0x100,"pipe:%s",local_248);
    do {
      iVar2 = open("/dev/qemu_pipe",2);
      if (iVar2 != -1) {
        if (-1 < iVar2) {
          fcntl(iVar2,2,1);
          sVar3 = strlen(apStack_128[0].__size);
          goto LAB_00017156;
        }
        break;
      }
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    if (-1 < DAT_000e6488 << 0x1c) goto LAB_00017572;
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","qemu_pipe.h","qemu_pipe_open");
    pFVar1 = stderr;
    *piVar6 = iVar2;
    pcVar7 = strerror(iVar2);
    fprintf(pFVar1,"%s: Could not open /dev/qemu_pipe: %s","qemu_pipe_open",pcVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar2;
  }
  goto LAB_0001750e;
LAB_0001718e:
  sVar5 = write(iVar2,"accept",6);
  if (sVar5 == -1) goto LAB_00017182;
  if (sVar5 == 6) {
    do {
      sVar5 = read(iVar2,local_228,0x100);
      if (sVar5 != -1) {
        if ((sVar5 == 2) && ((short)local_228[0] == 0x6b6f)) {
          FUN_00016508(iVar2,&DAT_000ae75c,param_1,1);
          goto LAB_000172de;
        }
        break;
      }
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    if (DAT_000e6488 << 0x1c < 0) {
      piVar6 = __errno_location();
      iVar8 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport_local.c","qemu_socket_thread");
      pFVar1 = stderr;
      *piVar6 = iVar8;
      fwrite("Accepting ADB host connection has failed.\n",1,0x2a,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar6 = iVar8;
    }
    close(iVar2);
    goto joined_r0x000172f2;
  }
  goto LAB_0001736c;
LAB_00017182:
  piVar6 = __errno_location();
  if (*piVar6 != 4) {
LAB_0001736c:
    if (-1 < DAT_000e6488 << 0x1c) {
      return 0;
    }
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport_local.c","qemu_socket_thread");
    pFVar1 = stderr;
    *piVar6 = iVar2;
    fprintf(pFVar1,"Unable to send the \'%s\' request to ADB service.\n","accept");
LAB_0001734e:
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar2;
    return 0;
  }
  goto LAB_0001718e;
  while (piVar6 = __errno_location(), *piVar6 == 4) {
LAB_000172de:
    sVar5 = write(iVar2,"start",5);
    if (sVar5 != -1) break;
  }
joined_r0x000172f2:
  if (local_248[0] != '\0') {
    snprintf(apStack_128[0].__size,0x100,"pipe:%s",local_248);
    while (iVar2 = open("/dev/qemu_pipe",2), iVar2 == -1) {
      piVar6 = __errno_location();
      if (*piVar6 != 4) goto LAB_00017424;
    }
    if (iVar2 < 0) {
LAB_00017424:
      if (-1 < DAT_000e6488 << 0x1c) {
        return 0;
      }
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","qemu_pipe.h","qemu_pipe_open");
      pFVar1 = stderr;
      *piVar6 = iVar2;
      pcVar7 = strerror(iVar2);
      fprintf(pFVar1,"%s: Could not open /dev/qemu_pipe: %s","qemu_pipe_open",pcVar7);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar6 = iVar2;
      goto LAB_000172fe;
    }
    fcntl(iVar2,2,1);
    sVar3 = strlen(apStack_128[0].__size);
    while (sVar4 = write(iVar2,apStack_128,sVar3 + 1), sVar4 == 0xffffffff) {
      piVar6 = __errno_location();
      if (*piVar6 != 4) goto LAB_00017252;
    }
    if (sVar3 + 1 == sVar4) goto LAB_0001718e;
LAB_00017252:
    if (DAT_000e6488 << 0x1c < 0) {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","qemu_pipe.h","qemu_pipe_open");
      pFVar1 = stderr;
      *piVar6 = iVar2;
      pcVar7 = strerror(iVar2);
      fprintf(pFVar1,"%s: Could not connect to %s pipe service: %s","qemu_pipe_open",local_248,
              pcVar7);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar6 = iVar2;
    }
    if (sVar4 == 0) {
      piVar6 = __errno_location();
      *piVar6 = 0x68;
      goto LAB_000172fe;
    }
    if ((int)sVar4 < 1) goto LAB_000172fe;
  }
  piVar6 = __errno_location();
  *piVar6 = 0x16;
LAB_000172fe:
  if (-1 < DAT_000e6488 << 0x1c) {
    return 0;
  }
  piVar6 = __errno_location();
  iVar2 = *piVar6;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
  fprintf(stderr,"%s::%s():","transport_local.c","qemu_socket_thread");
  pFVar1 = stderr;
  *piVar6 = iVar2;
  fwrite("adb service become unavailable.\n",1,0x20,pFVar1);
  goto LAB_0001734e;
  while (piVar6 = __errno_location(), *piVar6 == 4) {
LAB_00017156:
    sVar4 = write(iVar2,apStack_128,sVar3 + 1);
    if (sVar4 != 0xffffffff) {
      if (sVar3 + 1 == sVar4) goto LAB_0001718e;
      break;
    }
  }
  if (DAT_000e6488 << 0x1c < 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","qemu_pipe.h","qemu_pipe_open");
    pFVar1 = stderr;
    *piVar6 = iVar2;
    pcVar7 = strerror(iVar2);
    fprintf(pFVar1,"%s: Could not connect to %s pipe service: %s","qemu_pipe_open",local_248,pcVar7)
    ;
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar2;
  }
  if (sVar4 == 0) {
    piVar6 = __errno_location();
    *piVar6 = 0x68;
  }
  else if (0 < (int)sVar4) {
    piVar6 = __errno_location();
    *piVar6 = 0x16;
  }
LAB_0001750e:
  if (DAT_000e6488 << 0x1c < 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport_local.c","qemu_socket_thread");
    pFVar1 = stderr;
    *piVar6 = iVar2;
    fwrite("adb service is not available. Falling back to TCP socket.\n",1,0x3a,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar6 = iVar2;
  }
LAB_00017572:
  pthread_attr_init(apStack_128);
  pthread_attr_setdetachstate(apStack_128,1);
  pthread_create(local_228,apStack_128,FUN_00016c1c + 1,param_1);
  return 0;
}
