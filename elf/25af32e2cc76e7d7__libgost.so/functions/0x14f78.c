// 功能：实现 pkey_gost2001_derive：处理相关业务逻辑；调用 EVP_PKEY_CTX_get0_pkey、EVP_PKEY_CTX_get0_peerkey、EVP_PKEY_CTX_get_data、ERR_GOST_error、EVP_PKEY_get0，使用字符串 "gost2001_keyx.c"，根据条件分支处理，读写参数对象字段。
// 名称：pkey_gost2001_derive
// 地址：0x14f78
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
pkey_gost2001_derive(EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  void *pvVar1;
  EC_KEY *key;
  EC_POINT *pEVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
  pvVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*(int *)((int)pvVar1 + 8) == 0) {
    ERR_GOST_error(0x79,0x80,"gost2001_keyx.c",0x55,param_4);
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    uVar5 = 0x20;
    *param_3 = 0x20;
  }
  else {
    key = EVP_PKEY_get0(pkey_00);
    pEVar2 = EC_KEY_get0_public_key(key);
    pvVar3 = EVP_PKEY_get0(pkey);
    uVar5 = 1;
    uVar4 = FUN_00014d8c(param_2,pEVar2,pvVar3,*(undefined4 *)((int)pvVar1 + 8));
    *param_3 = uVar4;
  }
  return uVar5;
}
