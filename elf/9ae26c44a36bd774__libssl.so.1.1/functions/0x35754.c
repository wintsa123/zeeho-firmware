// 功能：实现 SSL_get_quiet_shutdown：清理、释放相关资源或注销对象；返回处理结果。
// 名称：SSL_get_quiet_shutdown
// 地址：0x35754
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_quiet_shutdown(SSL *ssl)

{
  return ssl->server;
}
