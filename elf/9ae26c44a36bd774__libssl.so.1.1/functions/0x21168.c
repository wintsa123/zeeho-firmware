// 功能：通过过程链接表转发对 CRYPTO_strdup 的调用。
// 名称：CRYPTO_strdup
// 地址：0x21168
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * CRYPTO_strdup(char *str,char *file,int line)

{
  char *pcVar1;

  pcVar1 = CRYPTO_strdup(str,file,line);
  return pcVar1;
}
