// 功能：实现 mbedtls_x509_get_alg_null：查询、读取或获取所需数据；调用 mbedtls_asn1_get_alg_null，根据条件分支处理，返回处理结果。
// 名称：mbedtls_x509_get_alg_null
// 地址：0x25908
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_alg_null(void)

{
  int iVar1;

  iVar1 = mbedtls_asn1_get_alg_null();
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x2300;
  }
  return iVar1;
}
