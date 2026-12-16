// 功能：实现 EC_KEY_set_public_key_affine_coordinates：设置、写入或发送数据；调用 ERR_put_error、BN_CTX_new、BN_CTX_start、EC_POINT_new、BN_CTX_get，使用字符串 "crypto/ec/ec_key.c"，并访问全局量 LAB_000c8e9a，根据条件分支处理。
// 名称：EC_KEY_set_public_key_affine_coordinates
// 地址：0xc8e18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_set_public_key_affine_coordinates(EC_KEY *key,BIGNUM *x,BIGNUM *y)

{
  BN_CTX *ctx;
  EC_POINT *pub;
  BIGNUM *b;
  BIGNUM *b_00;
  int iVar1;
  uint uVar2;

  if (((key == (EC_KEY *)0x0) || (*(int *)(key + 0xc) == 0)) ||
     (y == (BIGNUM *)0x0 || x == (BIGNUM *)0x0)) {
    ERR_put_error(0x10,0xe5,0x43,"crypto/ec/ec_key.c",0x15a);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  pub = EC_POINT_new(*(EC_GROUP **)(key + 0xc));
  if (pub != (EC_POINT *)0x0) {
    b = BN_CTX_get(ctx);
    b_00 = BN_CTX_get(ctx);
    if (((b_00 != (BIGNUM *)0x0) &&
        (iVar1 = EC_POINT_set_affine_coordinates(*(undefined4 *)(key + 0xc),pub,x,y,ctx), iVar1 != 0
        )) && (iVar1 = EC_POINT_get_affine_coordinates(*(undefined4 *)(key + 0xc),pub,b,b_00,ctx),
              iVar1 != 0)) {
      iVar1 = BN_cmp(x,b);
      if (((iVar1 == 0) && (iVar1 = BN_cmp(y,b_00), iVar1 == 0)) &&
         ((iVar1 = BN_cmp(x,*(BIGNUM **)(*(int *)(key + 0xc) + 0x24)), iVar1 < 0 &&
          (iVar1 = BN_cmp(y,*(BIGNUM **)(*(int *)(key + 0xc) + 0x24)), iVar1 < 0)))) {
        iVar1 = EC_KEY_set_public_key(key,pub);
        if (iVar1 != 0) {
          iVar1 = EC_KEY_check_key(key);
          uVar2 = (uint)(iVar1 != 0);
          goto LAB_000c8e9a;
        }
      }
      else {
        ERR_put_error(0x10,0xe5,0x92,"crypto/ec/ec_key.c",0x179);
      }
    }
  }
  uVar2 = 0;
LAB_000c8e9a:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(pub);
  return uVar2;
}
