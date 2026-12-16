// 功能：实现 SSL_get_verify_result：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：SSL_get_verify_result
// 地址：0x35a60
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_get_verify_result(SSL *ssl)

{
  return (long)ssl[3].wbio;
}
