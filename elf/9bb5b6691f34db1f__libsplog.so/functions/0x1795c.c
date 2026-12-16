// 功能：LogService：清除 KernelLog。
// 名称：clearKernelLog
// 地址：0x1795c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::clearKernelLog() */

undefined4 splog::LogService::clearKernelLog(void)

{
  int __fd;
  ssize_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStack_90 [132];

  __fd = open64("/proc/kmsg",0x800);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n","/proc/kmsg",pcVar4
                       );
    uVar2 = 0xffffffff;
  }
  else {
    do {
      sVar1 = read(__fd,auStack_90,0x80);
    } while (0 < sVar1);
    close(__fd);
    uVar2 = 0;
  }
  return uVar2;
}
