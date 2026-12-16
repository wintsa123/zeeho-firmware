// 功能：实现 EVP_PKEY_CTX_new：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_pkey_meth_engine、EVP_PKEY_meth_find、ENGINE_init、ERR_put_error、ENGINE_get_pkey_meth，使用字符串 "pmeth_lib.c"，并访问全局量 LAB_001d536e，根据条件分支处理。
// 名称：EVP_PKEY_CTX_new
// 地址：0x1d5350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_CTX * EVP_PKEY_CTX_new(EVP_PKEY *pkey,ENGINE *e)

{
  int iVar1;
  EVP_PKEY_METHOD *pEVar2;
  EVP_PKEY_CTX *ctx;
  ENGINE *e_00;
  code *pcVar3;
  int iVar4;

  if (pkey == (EVP_PKEY *)0x0) {
    return (EVP_PKEY_CTX *)0x0;
  }
  if (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return (EVP_PKEY_CTX *)0x0;
  }
  iVar4 = *(int *)pkey->ameth;
  e_00 = pkey->engine;
  if (pkey->engine == (ENGINE *)0x0) {
    if (e != (ENGINE *)0x0) {
      e_00 = e;
      goto LAB_001d536e;
    }
    e_00 = ENGINE_get_pkey_meth_engine(iVar4);
    if (e_00 == (ENGINE *)0x0) {
      pEVar2 = EVP_PKEY_meth_find(iVar4);
      goto LAB_001d5384;
    }
  }
  else {
LAB_001d536e:
    iVar1 = ENGINE_init(e_00);
    if (iVar1 == 0) {
      ERR_put_error(6,0x9d,0x26,"pmeth_lib.c",0x94);
      return (EVP_PKEY_CTX *)0x0;
    }
  }
  pEVar2 = ENGINE_get_pkey_meth(e_00,iVar4);
LAB_001d5384:
  if (pEVar2 == (EVP_PKEY_METHOD *)0x0) {
    ERR_put_error(6,0x9d,0x9c,"pmeth_lib.c",0xa6);
    ctx = (EVP_PKEY_CTX *)0x0;
  }
  else {
    ctx = CRYPTO_malloc(0x28,"pmeth_lib.c",0xaa);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      if (e_00 != (ENGINE *)0x0) {
        ENGINE_finish(e_00);
      }
      ERR_put_error(6,0x9d,0x41,"pmeth_lib.c",0xb0);
    }
    else {
      *(ENGINE **)(ctx + 4) = e_00;
      *(EVP_PKEY_METHOD **)ctx = pEVar2;
      *(EVP_PKEY **)(ctx + 8) = pkey;
      *(undefined4 *)(ctx + 0x10) = 0;
      *(undefined4 *)(ctx + 0xc) = 0;
      *(undefined4 *)(ctx + 0x1c) = 0;
      CRYPTO_add_lock(&pkey->references,1,10,"pmeth_lib.c",0xba);
      pcVar3 = *(code **)(pEVar2 + 8);
      *(undefined4 *)(ctx + 0x14) = 0;
      if ((pcVar3 != (code *)0x0) && (iVar4 = (*pcVar3)(ctx), iVar4 < 1)) {
        *(undefined4 *)ctx = 0;
        EVP_PKEY_CTX_free(ctx);
        ctx = (EVP_PKEY_CTX *)0x0;
      }
    }
  }
  return ctx;
}
