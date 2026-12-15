// 功能：通过过程链接表转发对 setbuf 的调用。
// 名称：setbuf
// 地址：0x12100
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setbuf(FILE *__stream,char *__buf)

{
  setbuf(__stream,__buf);
  return;
}
