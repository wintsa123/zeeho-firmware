// 功能：实现 SSL_add_client_CA：设置、写入或发送数据；调用 OPENSSL_sk_new_null、X509_get_subject_name、X509_NAME_dup、OPENSSL_sk_push、X509_NAME_free，根据条件分支处理，返回处理结果。
// 名称：SSL_add_client_CA
// 地址：0x2e958
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_add_client_CA(SSL *ssl,X509 *x)

{
  X509_NAME *pXVar1;
  int iVar2;

  if (x != (X509 *)0x0) {
    if (ssl[3].rwstate == 0) {
      iVar2 = OPENSSL_sk_new_null();
      ssl[3].rwstate = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
    pXVar1 = X509_get_subject_name(x);
    pXVar1 = X509_NAME_dup(pXVar1);
    if (pXVar1 != (X509_NAME *)0x0) {
      iVar2 = OPENSSL_sk_push(ssl[3].rwstate,pXVar1);
      if (iVar2 == 0) {
        X509_NAME_free(pXVar1);
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
