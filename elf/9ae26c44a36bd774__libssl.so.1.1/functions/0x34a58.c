// 功能：实现 SSL_get_cipher_list：查询、读取或获取所需数据；调用 SSL_get_ciphers、OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：SSL_get_cipher_list
// 地址：0x34a58
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_get_cipher_list(SSL *s,int n)

{
  stack_st_SSL_CIPHER *psVar1;
  int iVar2;

  if (s == (SSL *)0x0) {
    return (char *)0x0;
  }
  psVar1 = SSL_get_ciphers(s);
  if (((psVar1 == (stack_st_SSL_CIPHER *)0x0) || (iVar2 = OPENSSL_sk_num(), iVar2 <= n)) ||
     (iVar2 = OPENSSL_sk_value(psVar1,n), iVar2 == 0)) {
    return (char *)0x0;
  }
  return *(char **)(iVar2 + 4);
}
