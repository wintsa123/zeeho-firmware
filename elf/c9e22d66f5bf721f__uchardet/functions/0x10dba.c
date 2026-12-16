// 功能：显示 version。
// 名称：show_version
// 地址：0x10dba
// 组件：uchardet
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* show_version() */

void show_version(void)

{
  putchar(10);
  puts("uchardet Command Line Tool");
  printf("Version %s\n","0.0.7");
  putchar(10);
  printf("Authors: %s\n","BYVoid, Jehan");
  printf("Bug Report: %s\n","https://gitlab.freedesktop.org/uchardet/uchardet/-/issues");
  putchar(10);
  return;
}
