// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EVP_PKEY_base_id、OBJ_nid2obj、FUN_0001a0d8、BN_new，使用字符串 "gost_ameth.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a21c
// 地址：0x1a21c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_0001a21c(X509_PUBKEY *param_1,EVP_PKEY *param_2)

{
  size_t __n;
  EC_KEY *key;
  int iVar1;
  ASN1_OBJECT *aobj;
  BIGNUM *order;
  EC_GROUP *pEVar2;
  EC_POINT *p;
  BIGNUM *x;
  BIGNUM *y;
  int iVar3;
  void *__s;
  ASN1_OCTET_STRING *str;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  uchar *puVar7;
  void *local_38;
  int local_34;
  uchar *local_2c [2];

  local_2c[0] = (uchar *)0x0;
  key = EVP_PKEY_get0(param_2);
  iVar1 = EVP_PKEY_base_id(param_2);
  aobj = OBJ_nid2obj(iVar1);
  if (param_2->save_parameters == 0) {
    local_34 = -1;
    local_38 = (void *)0x0;
  }
  else {
    local_34 = 0x10;
    local_38 = (void *)FUN_0001a0d8(param_2);
  }
  order = BN_new();
  pEVar2 = EC_KEY_get0_group(key);
  EC_GROUP_get_order(pEVar2,order,(BN_CTX *)0x0);
  p = EC_KEY_get0_public_key(key);
  if (p == (EC_POINT *)0x0) {
    ERR_GOST_error(0x87,0x7a,"gost_ameth.c",0x2ee);
    return 0;
  }
  x = BN_new();
  y = BN_new();
  if (x == (BIGNUM *)0x0 || y == (BIGNUM *)0x0) {
    ERR_GOST_error(0x87,0x41,"gost_ameth.c",0x2f4);
    if (x != (BIGNUM *)0x0) {
      BN_free(x);
    }
    if (y != (BIGNUM *)0x0) {
      BN_free(y);
    }
    BN_free(order);
  }
  else {
    pEVar2 = EC_KEY_get0_group(key);
    iVar1 = EC_POINT_get_affine_coordinates_GFp(pEVar2,p,x,y,(BN_CTX *)0x0);
    if (iVar1 == 0) {
      ERR_GOST_error(0x87,0x44,"gost_ameth.c",0x2fc);
      BN_free(x);
      BN_free(y);
      BN_free(order);
      return 0;
    }
    iVar3 = BN_num_bits(order);
    iVar1 = iVar3 + 7;
    if (iVar1 < 0) {
      iVar1 = iVar3 + 0xe;
    }
    BN_free(order);
    iVar1 = iVar1 >> 3;
    __n = iVar1 * 2;
    __s = CRYPTO_malloc(__n,"gost_ameth.c",0x304);
    if (__s == (void *)0x0) {
      ERR_GOST_error(0x87,0x41,"gost_ameth.c",0x306);
    }
    else {
      memset(__s,0,__n);
      store_bignum(x,(int)__s + iVar1,iVar1);
      store_bignum(y,__s,iVar1);
      BN_free(x);
      BN_free(y);
      str = ASN1_OCTET_STRING_new();
      ASN1_STRING_set(str,(void *)0x0,__n);
      puVar4 = ASN1_STRING_data(str);
      if (0 < (int)__n) {
        puVar7 = (uchar *)((int)__s + iVar1 + iVar1);
        puVar5 = puVar4;
        do {
          puVar7 = puVar7 + -1;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar7;
          puVar5 = puVar6;
        } while (puVar6 != puVar4 + __n);
      }
      CRYPTO_free(__s);
      iVar1 = i2d_ASN1_OCTET_STRING(str,local_2c);
      ASN1_BIT_STRING_free(str);
      if (-1 < iVar1) {
        iVar1 = X509_PUBKEY_set0_param(param_1,aobj,local_34,local_38,local_2c[0],iVar1);
        return iVar1;
      }
    }
  }
  return 0;
}
