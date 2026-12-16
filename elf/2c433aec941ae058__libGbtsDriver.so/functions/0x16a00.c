// 功能：通过过程链接表转发对 fdopen 的调用。
// 名称：fdopen
// 地址：0x16a00
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fdopen(__fd,__modes);
  return pFVar1;
}
