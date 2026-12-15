// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strrchr、fprintf、fwrite、device，使用字符串 "Usage: %s [OPTIONS] DEVICE_PORT "，根据条件分支处理。
// 名称：FUN_000114a8
// 地址：0x114a8
// 组件：inetcat
// 反编译器：Ghidra 12.2

void FUN_000114a8(char *param_1,int param_2)

{
  FILE *param0;
  char *pcVar1;
  undefined4 *puVar2;

  pcVar1 = strrchr(param_1,0x2f);
  if (param_2 == 0) {
    puVar2 = &stdout;
    param0 = stdout;
  }
  else {
    puVar2 = &stderr;
    param0 = stderr;
  }
  if (pcVar1 == (char *)0x0) {
    fprintf(param0,"Usage: %s [OPTIONS] DEVICE_PORT\n",param_1);
  }
  else {
    fprintf(param0,"Usage: %s [OPTIONS] DEVICE_PORT\n",pcVar1 + 1);
  }
  fwrite("\nOpens a read/write interface via STDIN/STDOUT to a TCP port on a usbmux device.\n\nOPTIONS:\n  -u, --udid UDID    target specific device by UDID\n  -n, --network      connect to network device\n  -l, --local        connect to USB device (default)\n  -h, --help         prints usage information\n  -d, --debug        increase debug level\n  -v, --version      prints version information\n\nHomepage:    <https://libimobiledevice.org>\nBug Reports: <https://github.com/libimobiledevice/libusbmuxd/issues>\n"
         ,1,0x1ed,(FILE *)*puVar2);
  return;
}
