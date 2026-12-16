// 功能：实现 d2i_ASN1_OCTET_STRING：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASN1_OCTET_STRING
// 地址：0x75b3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * d2i_ASN1_OCTET_STRING(ASN1_OCTET_STRING **a,uchar **in,long len)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = (ASN1_OCTET_STRING *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_OCTET_STRING_it);
  return pAVar1;
}
