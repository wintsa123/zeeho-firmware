// 功能：实现 EC_KEY_generate_key：处理相关业务逻辑；调用 ERR_put_error、BN_new、BN_CTX_new、BN_free、EC_GROUP_get_order，使用字符串 "ec_key.c"，并访问全局量 LAB_001c8940，根据条件分支处理。
// 名称：EC_KEY_generate_key
// 地址：0x1c8900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_generate_key(EC_KEY *key)

{
  BIGNUM *a;
  BN_CTX *ctx;
  int iVar1;
  EC_GROUP *group;
  uint uVar2;
  BIGNUM *rnd;
  EC_POINT *r;

  if ((key == (EC_KEY *)0x0) || (*(int *)(key + 4) == 0)) {
    ERR_put_error(0x10,0xb3,0x43,"ec_key.c",0xf3);
    return 0;
  }
  a = BN_new();
  if (a == (BIGNUM *)0x0) {
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    BN_free(a);
    return 0;
  }
  rnd = *(BIGNUM **)(key + 0xc);
  if ((rnd == (BIGNUM *)0x0) && (rnd = BN_new(), rnd == (BIGNUM *)0x0)) {
    BN_free(a);
    uVar2 = 0;
    goto LAB_001c8940;
  }
  iVar1 = EC_GROUP_get_order(*(EC_GROUP **)(key + 4),a,ctx);
  if (iVar1 == 0) {
LAB_001c8934:
    uVar2 = 0;
    BN_free(a);
  }
  else {
    do {
      iVar1 = BN_rand_range(rnd,a);
      if (iVar1 == 0) goto LAB_001c8934;
    } while (rnd->top == 0);
    group = *(EC_GROUP **)(key + 4);
    r = *(EC_POINT **)(key + 8);
    if (r == (EC_POINT *)0x0) {
      r = EC_POINT_new(group);
      if (r == (EC_POINT *)0x0) {
        BN_free(a);
        uVar2 = 0;
        goto LAB_001c893a;
      }
      group = *(EC_GROUP **)(key + 4);
    }
    iVar1 = EC_POINT_mul(group,r,rnd,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
    if (iVar1 != 0) {
      *(EC_POINT **)(key + 8) = r;
      *(BIGNUM **)(key + 0xc) = rnd;
    }
    uVar2 = (uint)(iVar1 != 0);
    BN_free(a);
    if (*(int *)(key + 8) == 0) {
      EC_POINT_free(r);
    }
  }
LAB_001c893a:
  if (*(int *)(key + 0xc) == 0) {
    BN_free(rnd);
  }
LAB_001c8940:
  BN_CTX_free(ctx);
  return uVar2;
}
