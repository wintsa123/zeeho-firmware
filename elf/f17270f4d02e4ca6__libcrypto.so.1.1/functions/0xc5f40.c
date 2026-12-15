// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8_pkey_get0、X509_ALGOR_get0、FUN_000c564c、ERR_put_error、d2i_ECPrivateKey，使用字符串 "crypto/ec/ec_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000c5f40
// 地址：0xc5f40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5f40(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  int iVar1;
  EC_KEY *pEVar2;
  uchar *local_28;
  void *local_24;
  int iStack_20;
  long local_1c;
  EC_KEY *local_18;
  X509_ALGOR *local_14;

  local_28 = (uchar *)0x0;
  local_18 = (EC_KEY *)0x0;
  iVar1 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&local_28,&local_1c,&local_14,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  X509_ALGOR_get0((ASN1_OBJECT **)0x0,&iStack_20,&local_24,local_14);
  local_18 = (EC_KEY *)FUN_000c564c(iStack_20,local_24);
  if (local_18 == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xd5,0x10,"crypto/ec/ec_ameth.c",0xd4);
  }
  else {
    pEVar2 = d2i_ECPrivateKey(&local_18,&local_28,local_1c);
    if (pEVar2 != (EC_KEY *)0x0) {
      EVP_PKEY_assign(param_1,0x198,local_18);
      return 1;
    }
    ERR_put_error(0x10,0xd5,0x8e,"crypto/ec/ec_ameth.c",0xcc);
  }
  EC_KEY_free(local_18);
  return 0;
}
