// 功能：实现 SSL_CTX_set_cert_store：设置、写入或发送数据；调用 X509_STORE_free。
// 名称：SSL_CTX_set_cert_store
// 地址：0x35b08
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_cert_store(SSL_CTX *param_1,X509_STORE *param_2)

{
  X509_STORE_free((X509_STORE *)param_1->sessions);
  param_1->sessions = (lhash_st_SSL_SESSION *)param_2;
  return;
}
