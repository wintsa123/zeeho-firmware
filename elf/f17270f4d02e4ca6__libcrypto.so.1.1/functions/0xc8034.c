// 功能：实现 EC_GROUP_check：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、ERR_put_error、EC_GROUP_check_discriminant、BN_CTX_free、EC_POINT_free，使用字符串 "crypto/ec/ec_check.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_GROUP_check
// 地址：0xc8034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_check(EC_GROUP *group,BN_CTX *ctx)

{
  int iVar1;
  EC_POINT *r;
  BIGNUM *n;
  BN_CTX *pBVar2;
  BN_CTX *c;

  if ((**(uint **)group & 2) == 0) {
    pBVar2 = (BN_CTX *)0x0;
    c = pBVar2;
    if ((ctx == (BN_CTX *)0x0) && (ctx = BN_CTX_new(), c = ctx, ctx == (BN_CTX *)0x0)) {
      ERR_put_error(0x10,0xaa,0x41,"crypto/ec/ec_check.c",0x1b);
      r = (EC_POINT *)0x0;
      c = pBVar2;
    }
    else {
      iVar1 = EC_GROUP_check_discriminant(group,ctx);
      if (iVar1 == 0) {
        ERR_put_error(0x10,0xaa,0x76,"crypto/ec/ec_check.c",0x22);
        BN_CTX_free(c);
        EC_POINT_free((EC_POINT *)0x0);
        return 0;
      }
      if (*(EC_POINT **)(group + 4) == (EC_POINT *)0x0) {
        ERR_put_error(0x10,0xaa,0x71,"crypto/ec/ec_check.c",0x28);
        r = (EC_POINT *)0x0;
      }
      else {
        iVar1 = EC_POINT_is_on_curve(group,*(EC_POINT **)(group + 4),ctx);
        if (iVar1 < 1) {
          ERR_put_error(0x10,0xaa,0x6b,"crypto/ec/ec_check.c",0x2c);
          BN_CTX_free(c);
          EC_POINT_free((EC_POINT *)0x0);
          return 0;
        }
        r = EC_POINT_new(group);
        if ((r != (EC_POINT *)0x0) && (n = (BIGNUM *)EC_GROUP_get0_order(group), n != (BIGNUM *)0x0)
           ) {
          iVar1 = BN_is_zero();
          if (iVar1 == 0) {
            iVar1 = EC_POINT_mul(group,r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
            pBVar2 = (BN_CTX *)0x0;
            if (iVar1 != 0) {
              iVar1 = EC_POINT_is_at_infinity(group,r);
              if (iVar1 == 0) {
                ERR_put_error(0x10,0xaa,0x7a,"crypto/ec/ec_check.c",0x3e);
                pBVar2 = (BN_CTX *)0x0;
              }
              else {
                pBVar2 = (BN_CTX *)0x1;
              }
            }
          }
          else {
            ERR_put_error(0x10,0xaa,0x80,"crypto/ec/ec_check.c",0x37);
          }
        }
      }
    }
    BN_CTX_free(c);
    EC_POINT_free(r);
  }
  else {
    pBVar2 = (BN_CTX *)0x1;
  }
  return (int)pBVar2;
}
