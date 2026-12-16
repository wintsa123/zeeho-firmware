// 功能：通过过程链接表转发对 setbuffer 的调用。
// 名称：setbuffer
// 地址：0x187b8
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setbuffer(FILE *__stream,char *__buf,size_t __size)

{
  setbuffer(__stream,__buf,__size);
  return;
}
