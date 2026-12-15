// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00012e50
// 地址：0x12e50
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__s;
  int iVar1;
  int *piVar2;

  if (DAT_000e6488 << 0x1f < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","send_ready");
    __s = stderr;
    *piVar2 = iVar1;
    fwrite("Calling send_ready \n",1,0x14,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar1;
  }
  iVar1 = FUN_00012ba0();
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = 0x59414b4f;
  FUN_0001613c(iVar1,param_3,0x59414b4f,param_4);
  return;
}
