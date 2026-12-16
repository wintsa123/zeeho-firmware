// 功能：实现 ASN1_item_unpack：处理相关业务逻辑；调用 ASN1_item_d2i、ERR_put_error，使用字符串 "crypto/asn1/asn_pack.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_unpack
// 地址：0x6fa88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * ASN1_item_unpack(ASN1_STRING *oct,ASN1_ITEM *it)

{
  ASN1_VALUE *pAVar1;
  uchar *local_c;

  local_c = oct->data;
  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_c,oct->length,it);
  if (pAVar1 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0xd,199,0x6e,"crypto/asn1/asn_pack.c",0x3c);
    return (void *)0x0;
  }
  return pAVar1;
}
