// 功能：实现 EVP_PKEY_asn1_get0_info：查询、读取或获取所需数据；根据条件分支处理。
// 名称：EVP_PKEY_asn1_get0_info
// 地址：0x6c1c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_asn1_get0_info
              (int *ppkey_id,int *pkey_base_id,int *ppkey_flags,char **pinfo,char **ppem_str,
              EVP_PKEY_ASN1_METHOD *ameth)

{
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return 0;
  }
  if (ppkey_id != (int *)0x0) {
    *ppkey_id = *(int *)ameth;
  }
  if (pkey_base_id != (int *)0x0) {
    *pkey_base_id = *(int *)(ameth + 4);
  }
  if (ppkey_flags != (int *)0x0) {
    *ppkey_flags = *(int *)(ameth + 8);
  }
  if (pinfo != (char **)0x0) {
    *pinfo = *(char **)(ameth + 0x10);
  }
  if (ppem_str != (char **)0x0) {
    *ppem_str = *(char **)(ameth + 0xc);
  }
  return 1;
}
