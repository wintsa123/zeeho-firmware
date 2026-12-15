// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000c61ac、ERR_put_error、EC_KEY_get_enc_flags、EC_KEY_set_enc_flags、i2d_ECPrivateKey，使用字符串 "crypto/ec/ec_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c6240
// 地址：0xc6240
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c6240(PKCS8_PRIV_KEY_INFO *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uchar *penc;
  int iVar3;
  ASN1_OBJECT *aobj;
  undefined4 *puVar4;
  uchar *local_54;
  int local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puVar4 = *(undefined4 **)(param_2 + 0x18);
  local_48 = *puVar4;
  uStack_44 = puVar4[1];
  uStack_40 = puVar4[2];
  uStack_3c = puVar4[3];
  local_38 = puVar4[4];
  uStack_34 = puVar4[5];
  uStack_30 = puVar4[6];
  uStack_2c = puVar4[7];
  local_28 = puVar4[8];
  uStack_24 = puVar4[9];
  uStack_20 = puVar4[10];
  uStack_1c = puVar4[0xb];
  iVar1 = FUN_000c61ac(&local_50,&local_4c,(EC_KEY *)&local_48);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xd6,0x8e,"crypto/ec/ec_ameth.c",0xe3);
    return 0;
  }
  uVar2 = EC_KEY_get_enc_flags((EC_KEY *)&local_48);
  EC_KEY_set_enc_flags((EC_KEY *)&local_48,uVar2 | 1);
  iVar1 = i2d_ECPrivateKey((EC_KEY *)&local_48,(uchar **)0x0);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xd6,0x10,"crypto/ec/ec_ameth.c",0xf2);
  }
  else {
    penc = CRYPTO_malloc(iVar1,"crypto/ec/ec_ameth.c",0xf5);
    if (penc == (uchar *)0x0) {
      ERR_put_error(0x10,0xd6,0x41,"crypto/ec/ec_ameth.c",0xf7);
    }
    else {
      local_54 = penc;
      iVar3 = i2d_ECPrivateKey((EC_KEY *)&local_48,&local_54);
      if (iVar3 == 0) {
        CRYPTO_free(penc);
        ERR_put_error(0x10,0xd6,0x10,"crypto/ec/ec_ameth.c",0xfd);
        return 0;
      }
      aobj = OBJ_nid2obj(0x198);
      iVar1 = PKCS8_pkey_set0(param_1,aobj,0,local_50,local_4c,penc,iVar1);
      if (iVar1 != 0) {
        return 1;
      }
      CRYPTO_free(penc);
    }
  }
  return 0;
}
