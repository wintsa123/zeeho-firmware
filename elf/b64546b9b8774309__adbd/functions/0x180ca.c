// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、FUN_00017ff4、FUN_00012ffc、__errno_location、pthread_mutex_lock，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_000180ca
// 地址：0x180ca
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000180ca(int param_1,undefined4 param_2,int param_3)

{
  FILE *__s;
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  char local_1c;
  char local_1b;

  do {
    sVar1 = read(param_1,&local_1c,2);
    if (sVar1 != -1) {
      if (-1 < sVar1) {
        if (((sVar1 == 2) && (local_1c == 'O')) && (local_1b == 'K')) {
          FUN_00017ff4();
          FUN_00012ffc(param_3);
        }
        return;
      }
      break;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  if (DAT_000e6488 << 0x15 < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_event");
    __s = stderr;
    *piVar2 = iVar3;
    fwrite("Disconnect",1,10,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar3;
  }
  FUN_000148c0(param_3 + 0x9c);
  DAT_000e2358 = 0xffffffff;
  return;
}
