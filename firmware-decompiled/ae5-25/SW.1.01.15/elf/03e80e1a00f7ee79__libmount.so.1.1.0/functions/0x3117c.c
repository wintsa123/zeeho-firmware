// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// 名称：FUN_0003117c
// 地址：0x3117c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003117c(undefined4 param_1,int *param_2)

{
  int iVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int *piVar4;
  int iVar5;

  pFVar2 = stderr;
  if ((param_2 == (int *)0x0) || (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1f))) {
    iVar5 = -0x16;
  }
  else {
    iVar5 = *param_2;
    if (iVar5 < 0) {
      if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("me->path","libmount/src/monitor.c",0x120,"userspace_monitor_get_fd");
      }
      if (DAT_00058808 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," open userspace monitor for %s",param_2[1]);
      }
      iVar5 = inotify_init1(0x80800);
      *param_2 = iVar5;
      if (iVar5 < 0) {
        piVar4 = __errno_location();
        iVar5 = -*piVar4;
      }
      else {
        iVar5 = FUN_00030d6c(param_2,0);
        if (-1 < iVar5) {
          return *param_2;
        }
        piVar4 = __errno_location();
        iVar5 = -*piVar4;
        if (-1 < *param_2) {
          close(*param_2);
        }
      }
      iVar1 = DAT_00058808;
      *param_2 = -1;
      pFVar2 = stderr;
      if (iVar1 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1,"failed to create userspace monitor [rc=%d]",iVar5);
        return iVar5;
      }
    }
  }
  return iVar5;
}
