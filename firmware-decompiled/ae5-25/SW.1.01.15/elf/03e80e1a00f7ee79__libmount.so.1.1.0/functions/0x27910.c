// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_context_is_parent、getpid、fprintf、FUN_000264f4，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00027910
// 地址：0x27910
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00027910(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  void *pvVar4;
  int *piVar5;
  __pid_t param2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0xb57,"mnt_fork_context");
  }
  iVar2 = mnt_context_is_parent();
  pFVar1 = stderr;
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_000264f4(param_1,"forking context");
    }
    if ((DAT_00058808 & 0xfffffffd) != 0) {
      fflush(stderr);
    }
    _Var3 = fork();
    pFVar1 = stderr;
    if (_Var3 == -1) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_000264f4(param_1,"fork failed %m");
      }
      piVar5 = __errno_location();
      return -*piVar5;
    }
    if (_Var3 == 0) {
      _Var3 = getpid();
      *(__pid_t *)(param_1 + 0x90) = _Var3;
      mnt_context_enable_fork(param_1,0);
      pFVar1 = stderr;
      iVar2 = 0;
      if ((DAT_00058808 & 0x200) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_000264f4(param_1,"child created");
        return 0;
      }
    }
    else {
      pvVar4 = realloc(*(void **)(param_1 + 0x88),*(int *)(param_1 + 0x8c) * 4 + 1);
      pFVar1 = stderr;
      if (pvVar4 != (void *)0x0) {
        if ((int)(DAT_00058808 << 0x16) < 0) {
          param2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",param2,"libmount","CXT");
          FUN_000264f4(param_1,"add new child %d",_Var3);
        }
        iVar2 = *(int *)(param_1 + 0x8c);
        *(void **)(param_1 + 0x88) = pvVar4;
        *(int *)(param_1 + 0x8c) = iVar2 + 1;
        *(__pid_t *)((int)pvVar4 + iVar2 * 4) = _Var3;
        return 0;
      }
      iVar2 = -0xc;
    }
  }
  return iVar2;
}
