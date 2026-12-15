// 功能：实现 ASN1_STRING_type_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "asn1_lib.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_STRING_type_new
// 地址：0x1e13d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_STRING_type_new(int type)

{
  ASN1_STRING *pAVar1;

  pAVar1 = CRYPTO_malloc(0x10,"asn1_lib.c",0x19c);
  if (pAVar1 == (ASN1_STRING *)0x0) {
    ERR_put_error(0xd,0x82,0x41,"asn1_lib.c",0x19e);
  }
  else {
    pAVar1->length = 0;
    pAVar1->type = type;
    pAVar1->data = (uchar *)0x0;
    pAVar1->flags = 0;
  }
  return pAVar1;
}
