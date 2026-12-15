// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fflush、close、waitpid、__errno_location、dcgettext，使用字符串 "waitpid failed (%s)"，并访问全局量 DAT_0004f5c0，根据条件分支处理。
// 名称：FUN_0002c0e4
// 地址：0x2c0e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c0e4(void)

{
  __pid_t __pid;
  int *piVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  char *pcVar4;
  int iStack_14;

  fflush(stdout);
  fflush(stderr);
  close(1);
  close(2);
  __pid = DAT_0004f5c0;
  do {
    _Var2 = waitpid(__pid,&iStack_14,0);
    if (-1 < _Var2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  uVar3 = dcgettext(0,"waitpid failed (%s)",5);
  pcVar4 = strerror(*piVar1);
                    /* WARNING: Subroutine does not return */
  err(1,uVar3,pcVar4);
}
