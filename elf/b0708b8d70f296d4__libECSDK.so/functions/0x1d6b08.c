// 功能：实现 c2i_ASN1_BIT_STRING：处理相关业务逻辑；调用 ERR_put_error、ASN1_STRING_type_new、CRYPTO_free、CRYPTO_malloc、memcpy，使用字符串 "a_bitstr.c"，并访问全局量 LAB_001d6b8e，根据条件分支处理。
// 名称：c2i_ASN1_BIT_STRING
// 地址：0x1d6b08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * c2i_ASN1_BIT_STRING(ASN1_BIT_STRING **a,uchar **pp,long length)

{
  int reason;
  ASN1_STRING *a_00;
  byte *pbVar1;
  uint uVar2;
  size_t __n;
  uchar *__dest;

  if (length < 1) {
    ERR_put_error(0xd,0xbd,0x98,"a_bitstr.c",0xba);
    return (ASN1_BIT_STRING *)0x0;
  }
  if ((a == (ASN1_BIT_STRING **)0x0) || (a_00 = *a, a_00 == (ASN1_BIT_STRING *)0x0)) {
    a_00 = ASN1_STRING_type_new(3);
    if (a_00 == (ASN1_STRING *)0x0) {
      return (ASN1_BIT_STRING *)0x0;
    }
    pbVar1 = *pp;
    uVar2 = (uint)*pbVar1;
    if (uVar2 < 8) goto LAB_001d6b8e;
    reason = 0xdc;
  }
  else {
    pbVar1 = *pp;
    uVar2 = (uint)*pbVar1;
    if (7 < uVar2) {
      ERR_put_error(0xd,0xbd,0xdc,"a_bitstr.c",0xba);
      if (*a == a_00) {
        return (ASN1_BIT_STRING *)0x0;
      }
      goto LAB_001d6b42;
    }
LAB_001d6b8e:
    __n = length - 1;
    pbVar1 = pbVar1 + 1;
    __dest = (uchar *)length;
    if (length == 1) {
      __dest = (uchar *)0x0;
    }
    a_00->flags = uVar2 | 8 | a_00->flags & 0xfffffff0U;
    if (length == 1) {
LAB_001d6bb4:
      a_00->length = __n;
      if (a_00->data != (uchar *)0x0) {
        CRYPTO_free(a_00->data);
      }
      a_00->type = 3;
      a_00->data = __dest;
      if (a != (ASN1_BIT_STRING **)0x0) {
        *a = a_00;
      }
      *pp = pbVar1;
      return a_00;
    }
    __dest = CRYPTO_malloc(__n,"a_bitstr.c",0xa5);
    if (__dest != (uchar *)0x0) {
      memcpy(__dest,pbVar1,__n);
      pbVar1 = pbVar1 + __n;
      __dest[length + -2] = __dest[length + -2] & (byte)(0xff << uVar2);
      goto LAB_001d6bb4;
    }
    reason = 0x41;
  }
  ERR_put_error(0xd,0xbd,reason,"a_bitstr.c",0xba);
  if ((a != (ASN1_BIT_STRING **)0x0) && (*a == a_00)) {
    return (ASN1_BIT_STRING *)0x0;
  }
LAB_001d6b42:
  ASN1_STRING_free(a_00);
  return (ASN1_BIT_STRING *)0x0;
}
