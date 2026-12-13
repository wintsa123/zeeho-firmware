// 功能：功能未能确认；可见对 fflush、close 的调用。
// 名称：FUN_00034d34
// 地址：0x34d34
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034d34(void)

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
  __pid = DAT_00058810;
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
