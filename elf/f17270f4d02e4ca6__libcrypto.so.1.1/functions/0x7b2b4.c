// 功能：调用 gethostbyname 并返回其结果。
// 名称：BIO_gethostbyname
// 地址：0x7b2b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * BIO_gethostbyname(char *__name)

{
  hostent *phVar1;

  phVar1 = gethostbyname(__name);
  return phVar1;
}
