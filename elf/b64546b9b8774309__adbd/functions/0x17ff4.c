// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001ed78、free、__xstat、__errno_location、pthread_mutex_lock，使用字符串 "%s::%s():"，并访问全局量 DAT_000e34b4，根据条件分支处理。
// 名称：FUN_00017ff4
// 地址：0x17ff4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00017ff4(void)

{
  undefined4 *__ptr;
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *__filename;
  int *piVar3;
  stat sStack_78;

  __ptr = DAT_000e34b4;
  __filename = DAT_000e235c;
  while (DAT_000e235c = __filename, (undefined4 **)__ptr != &DAT_000e34b4) {
    DAT_000e34b4 = __ptr;
    FUN_0001ed78(__ptr);
    free(__ptr);
    __ptr = DAT_000e34b4;
    __filename = DAT_000e235c;
  }
  DAT_000e34b4 = &DAT_000e34b4;
  if (__filename != (char *)0x0) {
    piVar3 = &DAT_000e2360;
    do {
      iVar1 = __xstat(3,__filename,&sStack_78);
      if (iVar1 == 0) {
        if (DAT_000e6488 << 0x15 < 0) {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_reload_keys");
          param0 = stderr;
          *piVar2 = iVar1;
          fprintf(param0,"Loading keys from \'%s\'\n",__filename);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar2 = iVar1;
        }
        FUN_00017cb4(__filename);
      }
      __filename = (char *)*piVar3;
      piVar3 = piVar3 + 1;
    } while (__filename != (char *)0x0);
  }
  return;
}
