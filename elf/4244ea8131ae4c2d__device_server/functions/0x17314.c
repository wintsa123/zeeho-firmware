// 功能：通过过程链接表转发对 regerror 的调用。
// 名称：regerror
// 地址：0x17314
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t regerror(int __errcode,regex_t *__preg,char *__errbuf,size_t __errbuf_size)

{
  size_t sVar1;

  sVar1 = regerror(__errcode,__preg,__errbuf,__errbuf_size);
  return sVar1;
}
