// 功能：实现 SXNET_get_id_ulong：查询、读取或获取所需数据；调用 ASN1_STRING_type_new、ASN1_INTEGER_set、ERR_put_error、ASN1_STRING_free、SXNET_get_id_INTEGER，使用字符串 "v3_sxnet.c"，根据条件分支处理，返回处理结果。
// 名称：SXNET_get_id_ulong
// 地址：0x1ec77c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * SXNET_get_id_ulong(SXNET *sx,ulong lzone)

{
  ASN1_STRING *a;
  int iVar1;
  ASN1_OCTET_STRING *pAVar2;

  a = ASN1_STRING_type_new(2);
  if ((a == (ASN1_STRING *)0x0) || (iVar1 = ASN1_INTEGER_set(a,lzone), iVar1 == 0)) {
    ERR_put_error(0x22,0x81,0x41,"v3_sxnet.c",0xfa);
    ASN1_STRING_free(a);
    return (ASN1_OCTET_STRING *)0x0;
  }
  pAVar2 = SXNET_get_id_INTEGER(sx,a);
  ASN1_STRING_free(a);
  return pAVar2;
}
