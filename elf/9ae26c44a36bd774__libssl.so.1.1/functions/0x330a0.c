// 功能：实现 SSL_set_session_id_context：设置、写入或发送数据；调用 memcpy、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
// 名称：SSL_set_session_id_context
// 地址：0x330a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_session_id_context(SSL *ssl,uchar *sid_ctx,uint sid_ctx_len)

{
  if (sid_ctx_len < 0x21) {
    ssl[2].tlsext_debug_arg = (void *)sid_ctx_len;
    memcpy(&ssl[2].tlsext_hostname,sid_ctx,sid_ctx_len);
    return 1;
  }
  ERR_put_error(0x14,0xda,0x111,"ssl/ssl_lib.c",0x371);
  return 0;
}
