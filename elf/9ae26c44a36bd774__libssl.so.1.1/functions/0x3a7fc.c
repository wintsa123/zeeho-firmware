// 功能：实现 SSL_set_session：设置、写入或发送数据；调用 FUN_0003a7c0、SSL_set_ssl_method、SSL_SESSION_up_ref、SSL_SESSION_free，根据条件分支处理，返回处理结果。
// 名称：SSL_set_session
// 地址：0x3a7fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_session(SSL *to,SSL_SESSION *session)

{
  int iVar1;
  int iVar2;
  SSL_METHOD *method;

  FUN_0003a7c0();
  method = (SSL_METHOD *)(to[3].method)->version;
  if ((method == (SSL_METHOD *)to->type) ||
     (iVar1 = SSL_set_ssl_method(to,method), iVar2 = 0, iVar1 != 0)) {
    if (session != (SSL_SESSION *)0x0) {
      SSL_SESSION_up_ref(session);
      to[3].wbio = *(BIO **)(session->krb5_client_princ + 0x58);
    }
    SSL_SESSION_free((SSL_SESSION *)to[2].tlsext_ticket_expected);
    iVar2 = 1;
    to[2].tlsext_ticket_expected = (int)session;
  }
  return iVar2;
}
