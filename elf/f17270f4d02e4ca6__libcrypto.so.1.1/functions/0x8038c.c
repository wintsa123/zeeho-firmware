// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy、strncmp、syslog，使用字符串 "crypto/bio/bss_log.c"，并访问全局量 DAT_00176e14，根据条件分支处理。
// 名称：FUN_0008038c
// 地址：0x8038c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0008038c(undefined4 param_1,void *param_2,size_t param_3)

{
  char *__s1;
  int iVar1;
  char *__s2;
  int iVar2;
  size_t __n;

  __s1 = CRYPTO_malloc(param_3 + 1,"crypto/bio/bss_log.c",199);
  if (__s1 == (char *)0x0) {
    ERR_put_error(0x20,0x9b,0x41,"crypto/bio/bss_log.c",200);
    return 0;
  }
  iVar2 = 0;
  memcpy(__s1,param_2,param_3);
  __s1[param_3] = '\0';
  __s2 = "PANIC ";
  while( true ) {
    __n = *(size_t *)(__s2 + -4);
    iVar1 = strncmp(__s1,__s2,__n);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    __s2 = __s2 + 0x14;
  }
  syslog((&DAT_00176e14)[iVar2 * 5],"%s",__s1 + __n);
  CRYPTO_free(__s1);
  return param_3;
}
