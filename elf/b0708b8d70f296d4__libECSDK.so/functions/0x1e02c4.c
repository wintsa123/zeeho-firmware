// 功能：实现 EVP_PKEY_asn1_get0：查询、读取或获取所需数据；调用 sk_value，操作全局量 DAT_00362a24、DAT_00372c1c，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_asn1_get0
// 地址：0x1e02c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_get0(int idx)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  if (idx < 0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  if (idx < 0xc) {
    return *(EVP_PKEY_ASN1_METHOD **)(&DAT_00362a24 + idx * 4);
  }
  pEVar1 = sk_value(DAT_00372c1c,idx + -0xc);
  return pEVar1;
}
