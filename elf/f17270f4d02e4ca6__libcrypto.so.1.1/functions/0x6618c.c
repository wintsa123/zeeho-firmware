// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、ASN1_BIT_STRING_new、CRYPTO_free、CRYPTO_malloc、memcpy，使用字符串 "crypto/asn1/a_bitstr.c"，并访问全局量 LAB_00066242，根据条件分支处理。
// 名称：FUN_0006618c
// 地址：0x6618c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * FUN_0006618c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uchar *__dest;
  int reason;
  byte *pbVar1;
  ASN1_BIT_STRING *a;
  uint uVar2;
  size_t __n;

  if (param_3 < 1) {
    reason = 0x98;
    a = (ASN1_BIT_STRING *)0x0;
LAB_00066242:
    ERR_put_error(0xd,0xbd,reason,"crypto/asn1/a_bitstr.c",0x89);
    if (param_1 == (undefined4 *)0x0) goto LAB_0006625a;
  }
  else {
    if ((param_1 == (undefined4 *)0x0) ||
       (a = (ASN1_BIT_STRING *)*param_1, a == (ASN1_BIT_STRING *)0x0)) {
      a = ASN1_BIT_STRING_new();
      if (a == (ASN1_BIT_STRING *)0x0) {
        return (ASN1_BIT_STRING *)0x0;
      }
      pbVar1 = (byte *)*param_2;
      uVar2 = (uint)*pbVar1;
      if (uVar2 < 8) goto LAB_000661b0;
      reason = 0xdc;
      goto LAB_00066242;
    }
    pbVar1 = (byte *)*param_2;
    uVar2 = (uint)*pbVar1;
    if (uVar2 < 8) {
LAB_000661b0:
      pbVar1 = pbVar1 + 1;
      __n = param_3 - 1;
      a->flags = uVar2 | 8 | a->flags & 0xfffffff0U;
      if (param_3 == 1) {
        __dest = (uchar *)0x0;
LAB_000661fe:
        a->length = __n;
        CRYPTO_free(a->data);
        a->data = __dest;
        a->type = 3;
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = a;
        }
        *param_2 = pbVar1;
        return a;
      }
      __dest = CRYPTO_malloc(__n,"crypto/asn1/a_bitstr.c",0x75);
      if (__dest != (uchar *)0x0) {
        memcpy(__dest,pbVar1,__n);
        pbVar1 = pbVar1 + __n;
        __dest[param_3 + -2] = __dest[param_3 + -2] & (byte)(0xff << uVar2);
        goto LAB_000661fe;
      }
      reason = 0x41;
      goto LAB_00066242;
    }
    ERR_put_error(0xd,0xbd,0xdc,"crypto/asn1/a_bitstr.c",0x89);
  }
  if ((ASN1_BIT_STRING *)*param_1 == a) {
    return (ASN1_BIT_STRING *)0x0;
  }
LAB_0006625a:
  ASN1_BIT_STRING_free(a);
  return (ASN1_BIT_STRING *)0x0;
}
