// 功能：实现 X509_VERIFY_PARAM_free：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_pop_free、CRYPTO_free，操作全局量 LAB_001601f8_1，根据条件分支处理。
// 名称：X509_VERIFY_PARAM_free
// 地址：0x16022c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_free(X509_VERIFY_PARAM *param)

{
  if (param == (X509_VERIFY_PARAM *)0x0) {
    return;
  }
  OPENSSL_sk_pop_free(param[1].name,ASN1_OBJECT_free + 1);
  OPENSSL_sk_pop_free(param[1].check_time,&LAB_001601f8_1);
  CRYPTO_free((void *)param[1].flags);
  CRYPTO_free((void *)param[1].purpose);
  CRYPTO_free((void *)param[1].depth);
  CRYPTO_free(param);
  return;
}
