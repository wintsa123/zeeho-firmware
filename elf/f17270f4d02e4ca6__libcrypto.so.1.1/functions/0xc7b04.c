// 功能：实现 i2d_ECPrivateKey：处理相关业务逻辑；调用 ERR_put_error、FUN_000c6b60、EC_KEY_priv2buf、ASN1_STRING_set0、EC_GROUP_get_ecpkparameters，使用字符串 "crypto/ec/ec_asn1.c"，并访问全局量 LAB_000c7be6，根据条件分支处理。
// 名称：i2d_ECPrivateKey
// 地址：0xc7b04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_ECPrivateKey(EC_KEY *key,uchar **out)

{
  undefined4 *puVar1;
  int len;
  ASN1_BIT_STRING *pAVar2;
  int iVar3;
  ASN1_STRING *str;
  uint uVar4;
  void *local_20;
  void *local_1c;

  local_20 = (void *)0x0;
  local_1c = (void *)0x0;
  if (((key == (EC_KEY *)0x0) || (*(int *)(key + 0xc) == 0)) ||
     ((-1 < *(int *)(key + 0x18) << 0x1e && (*(int *)(key + 0x10) == 0)))) {
    puVar1 = (undefined4 *)0x0;
    ERR_put_error(0x10,0xc0,0x43,"crypto/ec/ec_asn1.c",0x3d5);
    len = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_000c6b60();
    if (puVar1 == (undefined4 *)0x0) {
      ERR_put_error(0x10,0xc0,0x41,"crypto/ec/ec_asn1.c",0x3da);
      len = 0;
    }
    else {
      *puVar1 = *(undefined4 *)(key + 8);
      len = EC_KEY_priv2buf(key,&local_20);
      if (len == 0) {
        ERR_put_error(0x10,0xc0,0x10,"crypto/ec/ec_asn1.c",0x3e3);
      }
      else {
        ASN1_STRING_set0((ASN1_STRING *)puVar1[1],local_20,len);
        uVar4 = *(uint *)(key + 0x18);
        local_20 = (void *)0x0;
        if (-1 < (int)(uVar4 << 0x1f)) {
          iVar3 = EC_GROUP_get_ecpkparameters(*(undefined4 *)(key + 0xc),puVar1[2]);
          puVar1[2] = iVar3;
          if (iVar3 == 0) {
            ERR_put_error(0x10,0xc0,0x10,"crypto/ec/ec_asn1.c",0x3ee);
            goto LAB_000c7be6;
          }
          uVar4 = *(uint *)(key + 0x18);
        }
        if ((uVar4 & 2) == 0) {
          pAVar2 = ASN1_BIT_STRING_new();
          puVar1[3] = pAVar2;
          if (pAVar2 == (ASN1_BIT_STRING *)0x0) {
            ERR_put_error(0x10,0xc0,0x41,"crypto/ec/ec_asn1.c",0x3f6);
          }
          else {
            iVar3 = EC_KEY_key2buf(key,*(undefined4 *)(key + 0x1c),&local_1c,0);
            if (iVar3 != 0) {
              str = (ASN1_STRING *)puVar1[3];
              str->flags = str->flags & 0xfffffff0U | 8;
              ASN1_STRING_set0(str,local_1c,iVar3);
              local_1c = (void *)0x0;
              goto LAB_000c7b94;
            }
            ERR_put_error(0x10,0xc0,0x10,"crypto/ec/ec_asn1.c",0x3fd);
          }
        }
        else {
LAB_000c7b94:
          iVar3 = FUN_000c6b50(puVar1,out);
          if (iVar3 != 0) goto LAB_000c7bae;
          ERR_put_error(0x10,0xc0,0x10,"crypto/ec/ec_asn1.c",0x408);
        }
      }
    }
  }
LAB_000c7be6:
  iVar3 = 0;
LAB_000c7bae:
  CRYPTO_clear_free(local_20,len,"crypto/ec/ec_asn1.c",0x40d);
  CRYPTO_free(local_1c);
  FUN_000c6b70(puVar1);
  return iVar3;
}
