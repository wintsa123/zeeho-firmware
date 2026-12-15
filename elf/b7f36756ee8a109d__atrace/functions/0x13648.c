// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001321c、open64、std::__cxx11::string::_M_dispose、__errno_location、strerror，使用字符串 "trace_pipe"，并访问全局量 DAT_00026208，根据条件分支处理。
// 名称：FUN_00013648
// 地址：0x13648
// 组件：atrace
// 反编译器：Ghidra 12.2

void FUN_00013648(void)

{
  FILE *pFVar1;
  int __fd;
  size_t param2;
  int *piVar2;
  char *pcVar3;
  int __errnum;
  char *local_1018 [1024];

  FUN_0001321c(local_1018,&DAT_00026208,"trace_pipe");
  __fd = open64(local_1018[0],2);
  std::__cxx11::string::_M_dispose();
  pFVar1 = stderr;
  if (__fd == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar1,"error opening %s: %s (%d)\n","trace_pipe",pcVar3,*piVar2);
  }
  else {
    while (DAT_00026220 == '\0') {
      param2 = read(__fd,local_1018,0x1000);
      pFVar1 = stderr;
      if ((int)param2 < 1) {
        if (DAT_00026220 == '\0') {
          piVar2 = __errno_location();
          __errnum = *piVar2;
          pcVar3 = strerror(__errnum);
          fprintf(pFVar1,"read returned %zd bytes err %d (%s)\n",param2,__errnum,pcVar3);
        }
        break;
      }
      write(1,local_1018,param2);
      fflush(stdout);
    }
    close(__fd);
  }
  return;
}
