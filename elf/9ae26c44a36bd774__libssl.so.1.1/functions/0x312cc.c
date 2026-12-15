// 功能：实现 OPENSSL_cipher_name：处理相关业务逻辑；调用 FUN_0002bb90、SSL_CIPHER_get_name，使用字符串 "(NONE)"，根据条件分支处理，返回处理结果。
// 名称：OPENSSL_cipher_name
// 地址：0x312cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * OPENSSL_cipher_name(int param_1)

{
  SSL_CIPHER *c;
  char *pcVar1;

  if (param_1 == 0) {
    return "(NONE)";
  }
  c = (SSL_CIPHER *)FUN_0002bb90();
  pcVar1 = SSL_CIPHER_get_name(c);
  return pcVar1;
}
