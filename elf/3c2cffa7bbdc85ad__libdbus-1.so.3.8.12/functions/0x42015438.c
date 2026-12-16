// 功能：通过过程链接表转发对 fopen 的调用。
// 名称：fopen
// 地址：0x42015438
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}
