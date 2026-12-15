// 功能：实现 SSL_CTX_set_client_cert_engine：设置、写入或发送数据；调用 ENGINE_init、ERR_put_error、ENGINE_get_ssl_client_cert_function、ENGINE_finish，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CTX_set_client_cert_engine
// 地址：0x3a86c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_client_cert_engine(SSL_CTX *ctx,ENGINE *e)

{
  int iVar1;
  ENGINE_SSL_CLIENT_CERT_PTR pEVar2;

  iVar1 = ENGINE_init(e);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x122,0x26,"ssl/ssl_sess.c",0x4de);
    return 0;
  }
  pEVar2 = ENGINE_get_ssl_client_cert_function(e);
  if (pEVar2 == (ENGINE_SSL_CLIENT_CERT_PTR)0x0) {
    ERR_put_error(0x14,0x122,0x14b,"ssl/ssl_sess.c",0x4e2);
    ENGINE_finish(e);
  }
  else {
    *(ENGINE **)(ctx->tlsext_tick_hmac_key + 8) = e;
  }
  return (uint)(pEVar2 != (ENGINE_SSL_CLIENT_CERT_PTR)0x0);
}
