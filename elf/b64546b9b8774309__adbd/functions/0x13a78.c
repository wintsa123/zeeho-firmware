// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012850、dup2、close、getpid、fprintf，使用字符串 "/dev/null"，根据条件分支处理。
// 名称：FUN_00013a78
// 地址：0x13a78
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00013a78(void)

{
  FILE *__stream;
  int iVar1;
  __pid_t _Var2;

  iVar1 = FUN_00012850("/dev/null",0);
  dup2(iVar1,0);
  close(iVar1);
  iVar1 = FUN_00012850("/tmp/adb.log",0x441,0x1a0);
  if (iVar1 < 0) {
    iVar1 = FUN_00012850("/dev/null",1);
  }
  dup2(iVar1,1);
  dup2(iVar1,2);
  close(iVar1);
  __stream = stderr;
  _Var2 = getpid();
  fprintf(__stream,"--- adb starting (pid %d) ---\n",_Var2);
  return;
}
