// 功能：通过过程链接表转发对 ENGINE_get_pkey_asn1_meth 的调用。
// 名称：ENGINE_get_pkey_asn1_meth
// 地址：0xe08a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * ENGINE_get_pkey_asn1_meth(ENGINE *e,int nid)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  pEVar1 = ENGINE_get_pkey_asn1_meth(e,nid);
  return pEVar1;
}
