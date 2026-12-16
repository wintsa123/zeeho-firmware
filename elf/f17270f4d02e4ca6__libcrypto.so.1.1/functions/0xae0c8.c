// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_to_ASN1_INTEGER、i2d_ASN1_INTEGER、ASN1_INTEGER_free、OBJ_nid2obj、X509_PUBKEY_set0_param，使用字符串 "crypto/dsa/dsa_ameth.c"，并访问全局量 LAB_000ae112，根据条件分支处理。
// 名称：FUN_000ae0c8
// 地址：0xae0c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000ae0c8(X509_PUBKEY *param_1,int param_2)

{
  ASN1_STRING *a;
  int iVar1;
  ASN1_INTEGER *a_00;
  int penclen;
  ASN1_OBJECT *aobj;
  DSA *a_01;
  uchar *local_1c;

  a_01 = *(DSA **)(param_2 + 0x18);
  local_1c = (uchar *)0x0;
  if ((((*(int *)(param_2 + 0x1c) == 0) || (a_01->write_params == 0)) || (a_01->p == (BIGNUM *)0x0))
     || (a_01->q == (BIGNUM *)0x0)) {
    a = (ASN1_STRING *)0x0;
    iVar1 = -1;
LAB_000ae112:
    a_00 = BN_to_ASN1_INTEGER(a_01->g,(ASN1_INTEGER *)0x0);
    if (a_00 == (ASN1_INTEGER *)0x0) {
      iVar1 = 0x6a;
    }
    else {
      penclen = i2d_ASN1_INTEGER(a_00,&local_1c);
      ASN1_INTEGER_free(a_00);
      if (0 < penclen) {
        aobj = OBJ_nid2obj(0x74);
        if ((aobj != (ASN1_OBJECT *)0x0) &&
           (iVar1 = X509_PUBKEY_set0_param(param_1,aobj,iVar1,a,local_1c,penclen), iVar1 != 0)) {
          return 1;
        }
        goto LAB_000ae14e;
      }
      iVar1 = 0x72;
    }
  }
  else {
    a = ASN1_STRING_new();
    if (a == (ASN1_STRING *)0x0) {
      iVar1 = 0x5b;
    }
    else {
      iVar1 = i2d_DSAparams(a_01,&a->data);
      a->length = iVar1;
      if (0 < iVar1) {
        iVar1 = 0x10;
        goto LAB_000ae112;
      }
      iVar1 = 0x60;
    }
  }
  ERR_put_error(10,0x76,0x41,"crypto/dsa/dsa_ameth.c",iVar1);
LAB_000ae14e:
  CRYPTO_free(local_1c);
  ASN1_STRING_free(a);
  return 0;
}
