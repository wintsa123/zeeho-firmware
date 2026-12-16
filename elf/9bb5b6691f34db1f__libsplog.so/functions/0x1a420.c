// 功能：LogService：清除 AndroidLog。
// 名称：clearAndroidLog
// 地址：0x1a420
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::clearAndroidLog() */

undefined4 splog::LogService::clearAndroidLog(void)

{
  LogService *in_r0;
  char *pcVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  pcVar1 = strdup("/dev/log_main");
  if (pcVar1 != (char *)0x0) {
    __fd = open64(pcVar1,1);
    if (__fd < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n","log_main",pcVar3
                         );
      free(pcVar1);
    }
    else {
      free(pcVar1);
      iVar4 = clearLog(in_r0,__fd);
      if (iVar4 == 0) {
        close(__fd);
        return 0;
      }
      __android_log_print(6,&DAT_0001bc28,"ioctl clearLog");
      piVar2 = __errno_location();
      pcVar1 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar1);
      close(__fd);
    }
  }
  return 0xffffffff;
}
