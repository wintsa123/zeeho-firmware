// 功能：实现 BN_to_ASN1_ENUMERATED：处理相关业务逻辑；调用 ASN1_STRING_type_new、ERR_put_error、BN_num_bits、CRYPTO_realloc、ASN1_STRING_free，使用字符串 "a_enum.c"，根据条件分支处理，返回处理结果。
// 名称：BN_to_ASN1_ENUMERATED
// 地址：0x20e38c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_ENUMERATED * BN_to_ASN1_ENUMERATED(BIGNUM *bn,ASN1_ENUMERATED *ai)

{
  ASN1_ENUMERATED *a;
  int iVar1;
  int iVar2;
  uchar *to;

  a = ai;
  if ((ai == (ASN1_ENUMERATED *)0x0) && (a = ASN1_STRING_type_new(10), a == (ASN1_STRING *)0x0)) {
    ERR_put_error(0xd,0x8a,0x3a,"a_enum.c",0x92);
    return (ASN1_ENUMERATED *)0x0;
  }
  if (bn->neg == 0) {
    iVar1 = 10;
  }
  else {
    iVar1 = 0x10a;
  }
  a->type = iVar1;
  iVar1 = BN_num_bits(bn);
  if (iVar1 == 0) {
    iVar2 = 3;
    iVar1 = 0;
  }
  else {
    iVar2 = iVar1 + 7;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    iVar1 = (iVar2 >> 3) + 1;
    iVar2 = (iVar2 >> 3) + 4;
  }
  to = a->data;
  if (a->length <= iVar2) {
    to = CRYPTO_realloc(to,iVar1 + 4,"a_enum.c",0x9c);
    if (to == (uchar *)0x0) {
      ERR_put_error(0xd,0x8a,0x41,"a_enum.c",0x9e);
      if (ai == a) {
        return (ASN1_ENUMERATED *)0x0;
      }
      ASN1_STRING_free(a);
      return (ASN1_ENUMERATED *)0x0;
    }
    a->data = to;
  }
  iVar1 = BN_bn2bin(bn,to);
  a->length = iVar1;
  return a;
}
