// 功能：通过过程链接表转发对 fopen64 的调用。
// 名称：fopen64
// 地址：0x17240
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}
