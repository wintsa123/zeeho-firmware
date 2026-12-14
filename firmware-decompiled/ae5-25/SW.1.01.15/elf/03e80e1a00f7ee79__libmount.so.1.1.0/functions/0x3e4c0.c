// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003d7ec、__errno_location、snprintf、write、close，使用字符串 "%llu"，并访问全局量 LAB_0003e568，根据条件分支处理。
// 名称：FUN_0003e4c0
// 地址：0x3e4c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003e4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int __fd;
  size_t __n;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  char *param0;
  timespec local_58;
  char acStack_50 [44];

  __fd = FUN_0003d7ec(param_1,0x80001,param_5);
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  param0 = acStack_50;
  __n = snprintf(param0,0x25,"%llu",CONCAT44(param_4,param_3));
  piVar1 = __errno_location();
  do {
    *piVar1 = 0;
    sVar2 = write(__fd,param0,__n);
    if (sVar2 < 1) {
      iVar3 = *piVar1;
      if (iVar3 != 4 && iVar3 != 0xb) {
        iVar4 = -1;
LAB_0003e568:
        close(__fd);
        *piVar1 = iVar3;
        return iVar4;
      }
    }
    else {
      __n = __n - sVar2;
      param0 = param0 + sVar2;
      if (__n == 0) {
        iVar3 = *piVar1;
        iVar4 = 0;
        if (iVar3 == 0xb) {
          local_58.tv_nsec = 250000000;
          local_58.tv_sec = __n;
          nanosleep(&local_58,(timespec *)0x0);
          iVar3 = *piVar1;
        }
        goto LAB_0003e568;
      }
      iVar3 = *piVar1;
    }
    if (iVar3 == 0xb) {
      local_58.tv_sec = 0;
      local_58.tv_nsec = 250000000;
      nanosleep(&local_58,(timespec *)0x0);
    }
  } while( true );
}
