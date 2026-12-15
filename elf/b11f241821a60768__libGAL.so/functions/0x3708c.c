// 功能：实现 gcoOS_FreeThreadData：清理、释放相关资源或注销对象；调用 pthread_getspecific、getpid、pthread_setspecific、memset、gco2D_Destroy，操作全局量 DAT_000757a0、DAT_000554d4，根据条件分支处理。
// 名称：gcoOS_FreeThreadData
// 地址：0x3708c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_FreeThreadData(void)

{
  int iVar1;
  long lVar2;
  undefined4 *__pointer;
  __pid_t _Var3;
  undefined4 in_r3;
  undefined4 uVar4;
  int local_1c [3];
  undefined4 uStack_10;

  uStack_10 = in_r3;
  __pointer = pthread_getspecific(DAT_000757a0);
  iVar1 = DAT_000554d4;
  if ((__pointer == (undefined4 *)0x0) || (_Var3 = getpid(), iVar1 != _Var3)) {
    return;
  }
  local_1c[0] = 0;
  pthread_setspecific(DAT_000757a0,__pointer);
  if (__pointer[8] == 0) {
    if ((code *)__pointer[7] != (code *)0x0) {
      (*(code *)__pointer[7])(__pointer);
      __pointer[7] = 0;
    }
  }
  else {
    memset(__pointer,0,0x2c);
  }
  if (__pointer[4] != 0) {
    gco2D_Destroy();
    __pointer[4] = 0;
  }
  if (__pointer[2] != 0) {
    uVar4 = *__pointer;
    *__pointer = 1;
    FUN_00026de4();
    *__pointer = uVar4;
    __pointer[1] = 0;
    __pointer[2] = 0;
  }
  if (__pointer[3] != 0) {
    uVar4 = *__pointer;
    *__pointer = 2;
    FUN_00026de4(__pointer[3],1);
    *__pointer = uVar4;
    __pointer[3] = 0;
  }
  iVar1 = DAT_000554d8;
  if ((((DAT_000554d8 != 0) && (lVar2 = syscall(0xe0), iVar1 != lVar2)) && (DAT_000554dc == 0)) &&
     (__pointer[9] != 0)) {
    gcoOS_FreeLibrary(0);
    __pointer[9] = 0;
  }
  if (DAT_000554d0 != 0) {
    gcoOS_AtomDecrement(DAT_00055498,DAT_000554d0,local_1c);
    if (local_1c[0] == 1) {
      FUN_000368c4();
    }
  }
  gcoOS_FreeMemory(0,__pointer);
  pthread_setspecific(DAT_000757a0,(void *)0x0);
  return;
}
