// 功能：实现 EC_GROUP_set_generator：设置、写入或发送数据；调用 ERR_put_error、EC_POINT_new、EC_POINT_copy、BN_set_word、BN_copy，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000c9bc8，根据条件分支处理。
// 名称：EC_GROUP_set_generator
// 地址：0xc9b58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_set_generator(EC_GROUP *group,EC_POINT *generator,BIGNUM *order,BIGNUM *cofactor)

{
  int iVar1;
  BIGNUM *pBVar2;
  BN_CTX *ctx;
  BN_MONT_CTX *mont;
  EC_POINT *dst;

  if (generator == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0x6f,0x43,"crypto/ec/ec_lib.c",0x110);
    return 0;
  }
  dst = *(EC_POINT **)(group + 4);
  if (dst == (EC_POINT *)0x0) {
    dst = EC_POINT_new(group);
    *(EC_POINT **)(group + 4) = dst;
    if (dst == (EC_POINT *)0x0) {
      return 0;
    }
  }
  iVar1 = EC_POINT_copy(dst,generator);
  if (iVar1 == 0) {
    return 0;
  }
  if (order == (BIGNUM *)0x0) {
    BN_set_word(*(BIGNUM **)(group + 8),0);
    pBVar2 = *(BIGNUM **)(group + 0xc);
    if (cofactor == (BIGNUM *)0x0) goto LAB_000c9bc8;
LAB_000c9b88:
    pBVar2 = BN_copy(pBVar2,cofactor);
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar1 = BN_is_odd(*(undefined4 *)(group + 8));
  }
  else {
    pBVar2 = BN_copy(*(BIGNUM **)(group + 8),order);
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
    pBVar2 = *(BIGNUM **)(group + 0xc);
    if (cofactor != (BIGNUM *)0x0) goto LAB_000c9b88;
LAB_000c9bc8:
    BN_set_word(pBVar2,(ulong)cofactor);
    iVar1 = BN_is_odd(*(undefined4 *)(group + 8));
  }
  if (iVar1 == 0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0x58));
    *(undefined4 *)(group + 0x58) = 0;
    return 1;
  }
  ctx = BN_CTX_new();
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0x58));
  *(undefined4 *)(group + 0x58) = 0;
  if (ctx != (BN_CTX *)0x0) {
    mont = BN_MONT_CTX_new();
    *(BN_MONT_CTX **)(group + 0x58) = mont;
    if (mont != (BN_MONT_CTX *)0x0) {
      iVar1 = BN_MONT_CTX_set(mont,*(BIGNUM **)(group + 8),ctx);
      if (iVar1 == 0) {
        BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0x58));
        *(undefined4 *)(group + 0x58) = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
      goto LAB_000c9c00;
    }
  }
  iVar1 = 0;
LAB_000c9c00:
  BN_CTX_free(ctx);
  return iVar1;
}
