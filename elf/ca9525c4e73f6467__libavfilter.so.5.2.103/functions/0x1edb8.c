// 功能：通过过程链接表转发对 fopen64 的调用。
// 名称：fopen64
// 地址：0x1edb8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}
