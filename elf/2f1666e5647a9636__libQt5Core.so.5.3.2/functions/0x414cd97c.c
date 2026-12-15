// 功能：通过过程链接表转发对 nl_langinfo 的调用。
// 名称：nl_langinfo
// 地址：0x414cd97c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
  char *pcVar1;

  pcVar1 = nl_langinfo(__item);
  return pcVar1;
}
