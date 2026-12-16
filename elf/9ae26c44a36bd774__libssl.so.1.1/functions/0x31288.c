// 功能：实现 SSL_CIPHER_get_version：查询、读取或获取所需数据；调用 FUN_00035578，使用字符串 "(NONE)"，根据条件分支处理，返回处理结果。
// 名称：SSL_CIPHER_get_version
// 地址：0x31288
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_CIPHER_get_version(SSL_CIPHER *c)

{
  char *pcVar1;

  if (c == (SSL_CIPHER *)0x0) {
    return "(NONE)";
  }
  if (c->algo_strength == 0x301) {
    return "TLSv1.0";
  }
  pcVar1 = (char *)FUN_00035578();
  return pcVar1;
}
