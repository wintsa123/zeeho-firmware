// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003d7ec、__errno_location、getpid、fprintf、FUN_0003cdec，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af8，根据条件分支处理。
// 名称：FUN_0003dce4
// 地址：0x3dce4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003dce4(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  ssize_t sVar2;
  __pid_t param2;
  int iVar3;
  int iVar4;
  int iVar5;
  timespec local_30;

  __fd = FUN_0003d7ec(param_1,0x80000,param_4);
  param0 = stderr;
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  if (DAT_00058af8 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_0003cdec(" reading \'%s\'",param_4);
  }
  memset(param_2,0,param_3);
  if (param_3 == 0) {
    piVar1 = __errno_location();
    iVar3 = 0;
  }
  else {
    piVar1 = __errno_location();
    iVar3 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        sVar2 = read(__fd,param_2,param_3);
        if (0 < sVar2) break;
        iVar5 = *piVar1;
        if (((sVar2 == 0) || (iVar5 != 4 && iVar5 != 0xb)) || (4 < iVar4)) {
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          goto LAB_0003dd70;
        }
        iVar4 = iVar4 + 1;
        local_30.tv_sec = 0;
        local_30.tv_nsec = 250000000;
        nanosleep(&local_30,(timespec *)0x0);
      }
      param_3 = param_3 - sVar2;
      param_2 = (void *)((int)param_2 + sVar2);
      iVar3 = iVar3 + sVar2;
      iVar4 = 0;
    } while (param_3 != 0);
  }
  iVar5 = *piVar1;
LAB_0003dd70:
  close(__fd);
  *piVar1 = iVar5;
  return iVar3;
}
