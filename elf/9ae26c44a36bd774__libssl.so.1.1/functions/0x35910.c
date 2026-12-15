// 功能：实现 SSL_get_SSL_CTX：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_get_SSL_CTX
// 地址：0x35910
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_CTX * SSL_get_SSL_CTX(SSL *ssl)

{
  return (SSL_CTX *)ssl[3].method;
}
