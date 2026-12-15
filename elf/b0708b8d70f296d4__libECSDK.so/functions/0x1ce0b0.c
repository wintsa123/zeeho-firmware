// 功能：实现 ENGINE_get_pkey_asn1_meths：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_pkey_asn1_meths
// 地址：0x1ce0b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE_PKEY_ASN1_METHS_PTR ENGINE_get_pkey_asn1_meths(ENGINE *e)

{
  return *(ENGINE_PKEY_ASN1_METHS_PTR *)(e + 0x30);
}
