// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、asprintf、__errno_location、free、inotify_add_watch，使用字符串 "me"，并访问全局量 LAB_00030e4e，根据条件分支处理。
// 名称：FUN_00030d6c
// 地址：0x30d6c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int * FUN_00030d6c(int *param_1,undefined4 *param_2,int *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  __pid_t _Var5;
  char *__ptr;
  char *local_24;

  local_24 = (char *)0x0;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0xdf,"userspace_add_watch");
  }
  if ((char *)param_1[1] == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me->path","libmount/src/monitor.c",0xe0,"userspace_add_watch");
  }
  iVar2 = asprintf(&local_24,"%s.lock",(char *)param_1[1]);
  if (iVar2 < 1) {
    piVar3 = __errno_location();
    piVar3 = (int *)-*piVar3;
    __ptr = local_24;
LAB_00030e4e:
    free(__ptr);
    return piVar3;
  }
  piVar3 = __errno_location();
  *piVar3 = 0;
  iVar2 = inotify_add_watch(*param_1,local_24,0x10);
  pFVar1 = stderr;
  if (iVar2 < 0) {
    iVar2 = *piVar3;
    if (iVar2 != 2) {
      free(local_24);
      return (int *)-iVar2;
    }
    do {
      __ptr = local_24;
      pcVar4 = strchr(local_24,0x2f);
      if ((pcVar4 == (char *)0x0) || (FUN_00033134(__ptr), __ptr = local_24, *local_24 == '\0')) {
        piVar3 = (int *)0xffffffea;
        goto LAB_00030e4e;
      }
      *piVar3 = 0;
      iVar2 = inotify_add_watch(*param_1,local_24,0x40000100);
      pFVar1 = stderr;
      if (-1 < iVar2) {
        if (DAT_00058808 << 0x14 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
          FUN_00030d30(" added inotify watch for %s [fd=%d]",local_24,iVar2);
        }
        if (param_3 == (int *)0x0) goto LAB_00030e92;
        *param_3 = iVar2;
        piVar3 = (int *)0x0;
        __ptr = local_24;
        goto LAB_00030e4e;
      }
    } while (*piVar3 == 2);
    param_3 = (int *)-*piVar3;
  }
  else {
    if (DAT_00058808 << 0x14 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
      FUN_00030d30(" added inotify watch for %s [fd=%d]",local_24,iVar2);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
      free(local_24);
      return (int *)0x0;
    }
  }
LAB_00030e92:
  free(local_24);
  return param_3;
}
