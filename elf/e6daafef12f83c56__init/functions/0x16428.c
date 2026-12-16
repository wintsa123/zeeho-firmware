// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、FUN_00016360、close、strtod、FUN_00018994，使用字符串 "/proc/uptime"，根据条件分支处理。
// 名称：FUN_00016428
// 地址：0x16428
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00016428(undefined4 param_1)

{
  longlong param3;
  int __fd;
  int iVar1;
  size_t sVar2;
  double dVar3;
  char acStack_5c [64];
  undefined1 local_1c;

  __fd = open64("/proc/uptime",0);
  if (-1 < __fd) {
    iVar1 = FUN_00016360(__fd,acStack_5c,0x40);
    close(__fd);
    local_1c = 0;
    if (-1 < iVar1) {
      dVar3 = strtod(acStack_5c,(char **)0x0);
      param3 = FUN_00018994(SUB84(dVar3 * 100.0,0),(int)((ulonglong)(dVar3 * 100.0) >> 0x20));
      snprintf(acStack_5c,0x41,"%lld\n",param3);
      sVar2 = strlen(acStack_5c);
      FUN_000163d8(param_1,acStack_5c,sVar2);
    }
  }
  return;
}
