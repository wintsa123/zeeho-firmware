// 功能：实现 EC_KEY_check_key：检查条件或比较数据并返回判断结果；调用 ERR_put_error、EC_POINT_is_at_infinity、BN_CTX_new、EC_POINT_new、EC_POINT_is_on_curve，使用字符串 "ec_key.c"，并访问全局量 LAB_001c8a50，根据条件分支处理。
// 名称：EC_KEY_check_key
// 地址：0x1c89f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_check_key(EC_KEY *key)

{
  int iVar1;
  BN_CTX *c;
  EC_POINT *r;
  int iVar2;
  EC_GROUP *group;

  if (((key == (EC_KEY *)0x0) || (*(EC_GROUP **)(key + 4) == (EC_GROUP *)0x0)) ||
     (*(EC_POINT **)(key + 8) == (EC_POINT *)0x0)) {
    ERR_put_error(0x10,0xb1,0x43,"ec_key.c",0x12e);
  }
  else {
    iVar1 = EC_POINT_is_at_infinity(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8));
    if (iVar1 != 0) {
      ERR_put_error(0x10,0xb1,0x6a,"ec_key.c",0x133);
      return 0;
    }
    c = BN_CTX_new();
    iVar1 = 0;
    if (c != (BN_CTX *)0x0) {
      r = EC_POINT_new(*(EC_GROUP **)(key + 4));
      if (r != (EC_POINT *)0x0) {
        iVar2 = EC_POINT_is_on_curve(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8),c);
        if (iVar2 < 1) {
          ERR_put_error(0x10,0xb1,0x6b,"ec_key.c",0x13e);
        }
        else {
          group = *(EC_GROUP **)(key + 4);
          if (*(int *)(group + 0xc) == 0) {
            ERR_put_error(0x10,0xb1,0x7a,"ec_key.c",0x144);
          }
          else {
            iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,*(EC_POINT **)(key + 8),(BIGNUM *)(group + 8)
                                 ,c);
            if (iVar2 == 0) {
              ERR_put_error(0x10,0xb1,0x10,"ec_key.c",0x148);
            }
            else {
              iVar2 = EC_POINT_is_at_infinity(*(EC_GROUP **)(key + 4),r);
              if (iVar2 == 0) {
                iVar1 = 0;
                ERR_put_error(0x10,0xb1,0x82,"ec_key.c",0x14c);
              }
              else {
                if (*(BIGNUM **)(key + 0xc) != (BIGNUM *)0x0) {
                  iVar2 = BN_cmp(*(BIGNUM **)(key + 0xc),(BIGNUM *)(group + 8));
                  if (-1 < iVar2) {
                    ERR_put_error(0x10,0xb1,0x82,"ec_key.c",0x155);
                    goto LAB_001c8a50;
                  }
                  iVar2 = EC_POINT_mul(*(EC_GROUP **)(key + 4),r,*(BIGNUM **)(key + 0xc),
                                       (EC_POINT *)0x0,(BIGNUM *)0x0,c);
                  if (iVar2 == 0) {
                    ERR_put_error(0x10,0xb1,0x10,"ec_key.c",0x15a);
                    iVar1 = 0;
                    goto LAB_001c8a50;
                  }
                  iVar2 = EC_POINT_cmp(*(EC_GROUP **)(key + 4),r,*(EC_POINT **)(key + 8),c);
                  if (iVar2 != 0) {
                    ERR_put_error(0x10,0xb1,0x7b,"ec_key.c",0x15e);
                    goto LAB_001c8a50;
                  }
                }
                iVar1 = 1;
              }
            }
          }
        }
LAB_001c8a50:
        BN_CTX_free(c);
        EC_POINT_free(r);
        return iVar1;
      }
      BN_CTX_free(c);
    }
  }
  return 0;
}
