// 功能：实现 TS_RESP_CTX_free：清理、释放相关资源或注销对象；调用 X509_free、EVP_PKEY_free、OPENSSL_sk_pop_free、ASN1_OBJECT_free、OPENSSL_sk_free，根据条件分支处理。
// 名称：TS_RESP_CTX_free
// 地址：0x152a60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_RESP_CTX_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  X509_free((X509 *)*param_1);
  EVP_PKEY_free((EVP_PKEY *)param_1[1]);
  OPENSSL_sk_pop_free(param_1[4],X509_free + 1);
  OPENSSL_sk_pop_free(param_1[5],ASN1_OBJECT_free + 1);
  ASN1_OBJECT_free((ASN1_OBJECT *)param_1[6]);
  OPENSSL_sk_free(param_1[7]);
  ASN1_INTEGER_free((ASN1_STRING *)param_1[8]);
  ASN1_INTEGER_free((ASN1_STRING *)param_1[9]);
  ASN1_INTEGER_free((ASN1_STRING *)param_1[10]);
  CRYPTO_free(param_1);
  return;
}
