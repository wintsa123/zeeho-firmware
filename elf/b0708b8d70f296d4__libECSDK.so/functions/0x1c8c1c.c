// 功能：实现 EC_KEY_set_public_key_affine_coordinates：设置、写入或发送数据；调用 ERR_put_error、BN_CTX_new、BN_CTX_start、EC_POINT_new、BN_CTX_get，使用字符串 "ec_key.c"，并访问全局量 LAB_001c8cda，根据条件分支处理。
// 名称：EC_KEY_set_public_key_affine_coordinates
// 地址：0x1c8c1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_public_key_affine_coordinates(EC_KEY *key,BIGNUM *x,BIGNUM *y)

{
  BN_CTX *ctx;
  EC_POINT *p;
  BIGNUM *x_00;
  BIGNUM *y_00;
  EC_METHOD *meth;
  int iVar1;
  uint uVar2;

  if (((key == (EC_KEY *)0x0) || (*(int *)(key + 4) == 0)) ||
     (y == (BIGNUM *)0x0 || x == (BIGNUM *)0x0)) {
    ERR_put_error(0x10,0xe5,0x43,"ec_key.c",0x178);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  p = EC_POINT_new(*(EC_GROUP **)(key + 4));
  if (p != (EC_POINT *)0x0) {
    x_00 = BN_CTX_get(ctx);
    y_00 = BN_CTX_get(ctx);
    if (y_00 != (BIGNUM *)0x0) {
      meth = EC_GROUP_method_of(*(EC_GROUP **)(key + 4));
      iVar1 = EC_METHOD_get_field_type(meth);
      if (iVar1 == 0x197) {
        iVar1 = EC_POINT_set_affine_coordinates_GF2m();
        if (iVar1 != 0) {
          iVar1 = EC_POINT_get_affine_coordinates_GF2m(*(undefined4 *)(key + 4),p,x_00,y_00,ctx);
          goto joined_r0x001c8d10;
        }
      }
      else {
        iVar1 = EC_POINT_set_affine_coordinates_GFp(*(EC_GROUP **)(key + 4),p,x,y,ctx);
        if (iVar1 != 0) {
          iVar1 = EC_POINT_get_affine_coordinates_GFp(*(EC_GROUP **)(key + 4),p,x_00,y_00,ctx);
joined_r0x001c8d10:
          if (iVar1 != 0) {
            iVar1 = BN_cmp(x,x_00);
            if ((iVar1 == 0) && (iVar1 = BN_cmp(y,y_00), iVar1 == 0)) {
              iVar1 = EC_KEY_set_public_key(key,p);
              if (iVar1 != 0) {
                iVar1 = EC_KEY_check_key(key);
                uVar2 = (uint)(iVar1 != 0);
                goto LAB_001c8cda;
              }
            }
            else {
              ERR_put_error(0x10,0xe5,0x92,"ec_key.c",0x1a6);
            }
          }
        }
      }
    }
  }
  uVar2 = 0;
LAB_001c8cda:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(p);
  return uVar2;
}
