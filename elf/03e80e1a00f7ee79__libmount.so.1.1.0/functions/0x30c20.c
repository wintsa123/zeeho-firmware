// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_00030894、open64，使用字符串 "me->path"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00030c20
// 地址：0x30c20
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00030c20(undefined4 param_1,int *param_2)

{
  FILE *pFVar1;
  char *__file;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;

  pFVar1 = stderr;
  if ((param_2 == (int *)0x0) || (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1f))) {
    iVar4 = -0x16;
  }
  else {
    iVar4 = *param_2;
    if (iVar4 < 0) {
      __file = (char *)param_2[1];
      if (__file == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("me->path","libmount/src/monitor.c",0x1cc,"kernel_monitor_get_fd");
      }
      if (DAT_00058808 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," open kernel monitor for %s",param_2[1]);
        __file = (char *)param_2[1];
      }
      iVar4 = open64(__file,0x80000);
      *param_2 = iVar4;
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        pFVar1 = stderr;
        iVar4 = -*piVar2;
        if (DAT_00058808 << 0x14 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00030894(param_1,"failed to create kernel  monitor [rc=%d]",iVar4);
        }
      }
    }
  }
  return iVar4;
}
