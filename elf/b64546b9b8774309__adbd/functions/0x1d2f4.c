// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_0001d2f4
// 地址：0x1d2f4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001d2f4(pthread_cond_t *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  pthread_cond_t *__mutex;

  __mutex = param_1 + 1;
  piVar1 = __errno_location();
  do {
    pthread_mutex_lock((pthread_mutex_t *)__mutex);
    iVar2 = *(int *)((int)param_1 + 0x54);
    while (iVar2 != -1) {
      pthread_cond_wait(param_1,(pthread_mutex_t *)__mutex);
      iVar2 = *(int *)((int)param_1 + 0x54);
    }
    pthread_mutex_unlock((pthread_mutex_t *)__mutex);
    if (DAT_000e6488 << 0x1a < 0) {
      iVar2 = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_adb_open_thread");
      *piVar1 = iVar2;
      fwrite("[ usb_thread - opening device ]\n",1,0x20,stderr);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = iVar2;
    }
    while ((iVar2 = FUN_0001d2c8("/dev/android_adb",2), iVar2 < 0 &&
           (iVar2 = FUN_0001d2c8("/dev/android",2), iVar2 < 0))) {
      usleep(1000000);
    }
    if (DAT_000e6488 << 0x1a < 0) {
      iVar3 = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_adb_open_thread");
      *piVar1 = iVar3;
      fwrite("[ opening device succeeded ]\n",1,0x1d,stderr);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = iVar3;
    }
    fcntl(iVar2,2,1);
    iVar3 = DAT_000e6488;
    *(int *)((int)param_1 + 0x54) = iVar2;
    if (iVar3 << 0x1a < 0) {
      iVar2 = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","usb_linux_client.c","usb_adb_open_thread");
      *piVar1 = iVar2;
      fwrite("[ usb_thread - registering device ]\n",1,0x24,stderr);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = iVar2;
    }
    FUN_000165f4(param_1,0,0,1);
  } while( true );
}
