// 功能：将调用转发给外部函数 fopen64。
// 名称：fopen64
// 地址：0x1201ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}
