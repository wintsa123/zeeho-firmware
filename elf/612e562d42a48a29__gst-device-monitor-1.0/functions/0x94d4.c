// 功能：通过过程链接表转发对 setlocale 的调用。
// 名称：setlocale
// 地址：0x94d4
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * setlocale(int __category,char *__locale)

{
  char *pcVar1;

  pcVar1 = setlocale(__category,__locale);
  return pcVar1;
}
