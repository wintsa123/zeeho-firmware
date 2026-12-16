// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_0001daac
// 地址：0x1daac
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001daac(pthread_cond_t *param_1)

{
  FILE *pFVar1;
  ssize_t sVar2;
  int *piVar3;
  int __fd;
  char *__format;
  char *pcVar4;
  int iVar5;
  pthread_cond_t *__mutex;

  __mutex = param_1 + 1;
LAB_0001dad6:
  pthread_mutex_lock((pthread_mutex_t *)__mutex);
  iVar5 = *(int *)((int)param_1 + 0x58);
  while (iVar5 != -1) {
    pthread_cond_wait(param_1,(pthread_mutex_t *)__mutex);
    iVar5 = *(int *)((int)param_1 + 0x58);
  }
  pthread_mutex_unlock((pthread_mutex_t *)__mutex);
  if (-1 < DAT_000e6488 << 0x1a) goto LAB_0001db0a;
LAB_0001dbf4:
  piVar3 = __errno_location();
  iVar5 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
  fprintf(stderr,"%s::%s():","usb_linux_client.c","init_functionfs");
  pFVar1 = stderr;
  *piVar3 = iVar5;
  fprintf(pFVar1,"OPENING %s\n","/dev/usb-ffs/adb/ep0");
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
  *piVar3 = iVar5;
LAB_0001db0a:
  while (iVar5 = open("/dev/usb-ffs/adb/ep0",2), iVar5 == -1) {
    piVar3 = __errno_location();
    if (*piVar3 != 4) {
LAB_0001dc42:
      iVar5 = DAT_000e6488;
      *(undefined4 *)((int)param_1 + 0x58) = 0xffffffff;
      if (-1 < iVar5 << 0x1a) goto LAB_0001dc4e;
      piVar3 = __errno_location();
      iVar5 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","usb_linux_client.c","init_functionfs");
      __format = "[ %s: cannot open control endpoint: errno=%d]\n";
      pcVar4 = "/dev/usb-ffs/adb/ep0";
      *piVar3 = iVar5;
      goto LAB_0001dcd4;
    }
  }
  if (iVar5 < 0) goto LAB_0001dc42;
  fcntl(iVar5,2,1);
  *(int *)((int)param_1 + 0x58) = iVar5;
  do {
    sVar2 = write(iVar5,&DAT_000b0598,0x3e);
    if (sVar2 != -1) {
      if (-1 < sVar2) {
        iVar5 = *(int *)((int)param_1 + 0x58);
        goto LAB_0001db62;
      }
      break;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  if (DAT_000e6488 << 0x1a < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","usb_linux_client.c","init_functionfs");
    __format = "[ %s: write descriptors failed: errno=%d ]\n";
    pcVar4 = "/dev/usb-ffs/adb/ep0";
    *piVar3 = iVar5;
    goto LAB_0001dcd4;
  }
  goto LAB_0001dc4e;
  while (piVar3 = __errno_location(), *piVar3 == 4) {
LAB_0001db62:
    sVar2 = write(iVar5,&DAT_000b05d8,0x20);
    if (sVar2 != -1) {
      if (-1 < sVar2) goto LAB_0001db8a;
      break;
    }
  }
  if (DAT_000e6488 << 0x1a < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","usb_linux_client.c","init_functionfs");
    __format = "[ %s: writing strings failed: errno=%d]\n";
    pcVar4 = "/dev/usb-ffs/adb/ep0";
    *piVar3 = iVar5;
    goto LAB_0001dcd4;
  }
LAB_0001dc4e:
  iVar5 = param_1[2].__data.__lock;
  if (0 < iVar5) goto LAB_0001dc8a;
  goto LAB_0001dc54;
  while (piVar3 = __errno_location(), *piVar3 == 4) {
LAB_0001db8a:
    iVar5 = open("/dev/usb-ffs/adb/ep1",2);
    if (iVar5 != -1) {
      if (-1 < iVar5) {
        fcntl(iVar5,2,1);
        *(int *)((int)param_1 + 0x5c) = iVar5;
        goto LAB_0001dbbc;
      }
      break;
    }
  }
  iVar5 = DAT_000e6488;
  *(undefined4 *)((int)param_1 + 0x5c) = 0xffffffff;
  if (iVar5 << 0x1a < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","usb_linux_client.c","init_functionfs");
    pcVar4 = "/dev/usb-ffs/adb/ep1";
    __format = "[ %s: cannot open bulk-out ep: errno=%d ]\n";
    *piVar3 = iVar5;
    goto LAB_0001dcd4;
  }
  iVar5 = param_1[2].__data.__lock;
  if (iVar5 < 1) goto LAB_0001dc64;
LAB_0001dc8a:
  close(iVar5);
  param_1[2].__data.__lock = -1;
  goto LAB_0001dc54;
  while (piVar3 = __errno_location(), *piVar3 == 4) {
LAB_0001dbbc:
    iVar5 = open("/dev/usb-ffs/adb/ep2",2);
    if (iVar5 != -1) {
      if (-1 < iVar5) {
        fcntl(iVar5,2,1);
        __fd = *(int *)((int)param_1 + 0x58);
        param_1[2].__data.__lock = iVar5;
        goto LAB_0001dbdc;
      }
      break;
    }
  }
  iVar5 = DAT_000e6488;
  param_1[2].__data.__lock = -1;
  if (iVar5 << 0x1a < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","usb_linux_client.c","init_functionfs");
    pcVar4 = "/dev/usb-ffs/adb/ep2";
    __format = "[ %s: cannot open bulk-in ep: errno=%d ]\n";
    *piVar3 = iVar5;
LAB_0001dcd4:
    fprintf(stderr,__format,pcVar4,iVar5);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar5;
    goto LAB_0001dc4e;
  }
LAB_0001dc54:
  if (0 < *(int *)((int)param_1 + 0x5c)) {
    close(*(int *)((int)param_1 + 0x5c));
    *(undefined4 *)((int)param_1 + 0x5c) = 0xffffffff;
  }
LAB_0001dc64:
  __fd = *(int *)((int)param_1 + 0x58);
  if (__fd < 1) {
LAB_0001dbdc:
    if (-1 < __fd) {
      if (DAT_000e6488 << 0x1a < 0) {
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_ffs_open_thread");
        pFVar1 = stderr;
        *piVar3 = iVar5;
        fwrite("[ usb_thread - registering device ]\n",1,0x24,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar3 = iVar5;
      }
      FUN_000165f4(param_1,0,0,1);
      goto LAB_0001dad6;
    }
  }
  else {
    close(__fd);
    *(undefined4 *)((int)param_1 + 0x58) = 0xffffffff;
  }
  usleep(1000000);
  if (DAT_000e6488 << 0x1a < 0) goto LAB_0001dbf4;
  goto LAB_0001db0a;
}
