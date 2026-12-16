// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_OBJECT_free、OPENSSL_sk_pop_free、CRYPTO_free，根据条件分支处理。
// 名称：FUN_00163f4c
// 地址：0x163f4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00163f4c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  ASN1_OBJECT_free((ASN1_OBJECT *)param_1[1]);
  if (-1 < *param_1 << 0x1d) {
    OPENSSL_sk_pop_free(param_1[2],POLICYQUALINFO_free + 1);
  }
  OPENSSL_sk_pop_free(param_1[3],ASN1_OBJECT_free + 1);
  CRYPTO_free(param_1);
  return;
}
