// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、read、close、strchr，使用字符串 "/proc/cmdline"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000152e8
// 地址：0x152e8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000152e8(undefined4 param_1,code *param_2)

{
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *__s;
  char acStack_419 [1025];

  __fd = open64("/proc/cmdline",0);
  if (-1 < __fd) {
    sVar1 = read(__fd,acStack_419 + 1,0x3ff);
    if (sVar1 < 1) {
      sVar1 = 0;
    }
    else if (acStack_419[sVar1] == '\n') {
      sVar1 = sVar1 + -1;
    }
    acStack_419[sVar1 + 1] = '\0';
    close(__fd);
    __s = acStack_419 + 1;
    while (*__s != '\0') {
      pcVar2 = strchr(__s,0x20);
      pcVar3 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar3 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      (*param_2)(__s,param_1);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      __s = pcVar3;
    }
  }
  return;
}
