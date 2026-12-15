// 功能：实现 EVP_PKEY_get0_asn1：查询、读取或获取所需数据；返回处理结果。
// 名称：EVP_PKEY_get0_asn1
// 地址：0x6c1f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_get0_asn1(EVP_PKEY *pkey)

{
  return pkey->ameth;
}
