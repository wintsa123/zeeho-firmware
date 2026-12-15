// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 umask、FUN_0001f3fc、signal、FUN_00016218、getenv，使用字符串 "ADB_EXTERNAL_STORAGE"，并访问全局量 LAB_000128a8_1，根据条件分支处理。
// 名称：FUN_00013b0c
// 地址：0x13b0c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b0c(int param_1,undefined4 param_2)

{
  FILE *pFVar1;
  char *__value;
  int iVar2;
  int *piVar3;
  char acStack_40 [36];

  umask(0);
  FUN_0001f3fc(&LAB_000128a8_1);
  signal(0xd,(__sighandler_t)0x1);
  FUN_00016218();
  DAT_000e32e8 = 0;
  __value = getenv("ADB_EXTERNAL_STORAGE");
  if (__value == (char *)0x0) {
    if (DAT_000e6488 << 0x1f < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","adb.c","adb_main");
      pFVar1 = stderr;
      *piVar3 = iVar2;
      fwrite("Warning: ADB_EXTERNAL_STORAGE is not set.  Leaving EXTERNAL_STORAGE unchanged.\n",1,
             0x4f,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar2;
    }
  }
  else {
    setenv("EXTERNAL_STORAGE",__value,1);
  }
  snprintf(acStack_40,0x1e,"tcp:%d",param_2);
  iVar2 = FUN_00013908(acStack_40,"*smartsocket*",0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = access("/dev/android_adb",0);
  if ((iVar2 == 0) || (iVar2 = access("/dev/usb-ffs/adb/ep0",0), iVar2 == 0)) {
    FUN_0001de68();
  }
  else {
    puts("Using USB");
    FUN_000177a4(0x15b3);
  }
  if (DAT_000e6488 << 0x1f < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","adb_main");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fwrite("adb_main(): pre init_jdwp()\n",1,0x1c,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
  FUN_0001c8b4();
  if (DAT_000e6488 << 0x1f < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","adb_main");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fwrite("adb_main(): post init_jdwp()\n",1,0x1d,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
    if (param_1 != 0) goto LAB_00013c64;
  }
  else {
    if (param_1 == 0) goto LAB_00013bc8;
LAB_00013c64:
    fwrite(&DAT_000ad59c,1,3,stderr);
    FUN_00013a78();
  }
  if (DAT_000e6488 << 0x1f < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","adb_main");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fwrite("Event loop starting\n",1,0x14,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
LAB_00013bc8:
  FUN_00014be8();
  FUN_0001e148();
  return 0;
}
