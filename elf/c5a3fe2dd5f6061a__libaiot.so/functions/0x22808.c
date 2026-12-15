// 功能：将调用转交给 mbedtls_rsa_rsassa_pss_verify_ext，不传入参数。
// 名称：mbedtls_rsa_rsassa_pss_verify
// 地址：0x22808
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_rsa_rsassa_pss_verify(void)

{
  mbedtls_rsa_rsassa_pss_verify_ext();
  return;
}
