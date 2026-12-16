// 功能：实现 SSL_get_rbio：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_get_rbio
// 地址：0x338ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * SSL_get_rbio(SSL *s)

{
  return (BIO *)s->method;
}
