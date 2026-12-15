// 功能：实现 SSL_get_session：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_get_session
// 地址：0x3974c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * SSL_get_session(SSL *ssl)

{
  return (SSL_SESSION *)ssl[2].tlsext_ticket_expected;
}
