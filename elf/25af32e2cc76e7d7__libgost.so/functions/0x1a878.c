// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_indent、BIO_printf、gost_get0_priv_key、BN_print、BN_CTX_new，使用字符串 "Private key:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a878
// 地址：0x1a878
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a878(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  BN_CTX *ctx;
  BIGNUM *y;
  EC_KEY *pEVar3;
  EC_POINT *p;
  EC_GROUP *pEVar4;
  int iVar5;
  char *param2;

  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (iVar1 != 0) {
    BIO_printf(param_1,"Private key: ");
    pBVar2 = (BIGNUM *)gost_get0_priv_key(param_2);
    if (pBVar2 == (BIGNUM *)0x0) {
      BIO_printf(param_1,"<undefined)");
    }
    else {
      BN_print(param_1,pBVar2);
    }
    BIO_printf(param_1,"\n");
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      ERR_GOST_error(0x83,0x41,"gost_ameth.c",0x1b8);
      return 0;
    }
    BN_CTX_start(ctx);
    pBVar2 = BN_CTX_get(ctx);
    y = BN_CTX_get(ctx);
    pEVar3 = EVP_PKEY_get0(param_2);
    p = EC_KEY_get0_public_key(pEVar3);
    pEVar3 = EVP_PKEY_get0(param_2);
    pEVar4 = EC_KEY_get0_group(pEVar3);
    iVar1 = EC_POINT_get_affine_coordinates_GFp(pEVar4,p,pBVar2,y,ctx);
    if (iVar1 == 0) {
      ERR_GOST_error(0x83,0x10,"gost_ameth.c",0x1c2);
      BN_CTX_free(ctx);
      return 0;
    }
    iVar1 = BIO_indent(param_1,param_3,0x80);
    if (iVar1 != 0) {
      BIO_printf(param_1,"Public key:\n");
      iVar1 = BIO_indent(param_1,param_3 + 3,0x80);
      if (iVar1 != 0) {
        BIO_printf(param_1,"X:");
        BN_print(param_1,pBVar2);
        BIO_printf(param_1,"\n");
        BIO_indent(param_1,param_3 + 3,0x80);
        BIO_printf(param_1,"Y:");
        BN_print(param_1,y);
        BIO_printf(param_1,"\n");
        BN_CTX_end(ctx);
        BN_CTX_free(ctx);
        pEVar3 = EVP_PKEY_get0(param_2);
        pEVar4 = EC_KEY_get0_group(pEVar3);
        iVar1 = EC_GROUP_get_curve_name(pEVar4);
        iVar5 = BIO_indent(param_1,param_3,0x80);
        if (iVar5 != 0) {
          param2 = OBJ_nid2ln(iVar1);
          BIO_printf(param_1,"Parameter set: %s\n",param2);
          return 1;
        }
      }
    }
  }
  return 0;
}
