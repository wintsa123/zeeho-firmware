// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_STRING_new、i2d_DHxparams、i2d_DHparams、BN_to_ASN1_INTEGER、ERR_put_error，使用字符串 "crypto/dh/dh_ameth.c"，并访问全局量 DAT_001c7ec4，根据条件分支处理。
// 名称：FUN_000aabc0
// 地址：0xaabc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000aabc0(PKCS8_PRIV_KEY_INFO *param_1,int param_2)

{
  ASN1_STRING *a;
  int iVar1;
  ASN1_INTEGER *a_00;
  ASN1_OBJECT *aobj;
  uchar *local_1c;

  local_1c = (uchar *)0x0;
  a = ASN1_STRING_new();
  if (a == (ASN1_STRING *)0x0) {
    iVar1 = 0xd4;
  }
  else {
    if (*(undefined **)(param_2 + 0xc) == &DAT_001c7ec4) {
      iVar1 = i2d_DHxparams();
    }
    else {
      iVar1 = i2d_DHparams(*(DH **)(param_2 + 0x18),&a->data);
    }
    a->length = iVar1;
    if (0 < iVar1) {
      iVar1 = *(int *)(param_2 + 0x18);
      a->type = 0x10;
      a_00 = BN_to_ASN1_INTEGER(*(BIGNUM **)(iVar1 + 0x18),(ASN1_INTEGER *)0x0);
      if (a_00 == (ASN1_INTEGER *)0x0) {
        ERR_put_error(5,0x6f,0x6a,"crypto/dh/dh_ameth.c",0xe3);
      }
      else {
        iVar1 = i2d_ASN1_INTEGER(a_00,&local_1c);
        ASN1_STRING_clear_free(a_00);
        aobj = OBJ_nid2obj(**(int **)(param_2 + 0xc));
        iVar1 = PKCS8_pkey_set0(param_1,aobj,0,0x10,a,local_1c,iVar1);
        if (iVar1 != 0) {
          return 1;
        }
      }
      goto LAB_000aac58;
    }
    iVar1 = 0xda;
  }
  ERR_put_error(5,0x6f,0x41,"crypto/dh/dh_ameth.c",iVar1);
LAB_000aac58:
  CRYPTO_free(local_1c);
  ASN1_STRING_free(a);
  ASN1_STRING_clear_free(0);
  return 0;
}
