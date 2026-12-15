// 功能：实现 EC_POINTs_mul：处理相关业务逻辑；调用 EC_POINT_set_to_infinity、BN_CTX_secure_new、ERR_put_error、FUN_000cac68、BN_CTX_free，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000ca4e8，根据条件分支处理。
// 名称：EC_POINTs_mul
// 地址：0xca424
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINTs_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,size_t num,EC_POINT **p,BIGNUM **m,
                 BN_CTX *ctx)

{
  int iVar1;
  EC_POINT **ppEVar2;
  int iVar3;
  int iVar4;
  BN_CTX *c;
  size_t sVar5;

  if (n == (BIGNUM *)0x0 && num == 0) {
    iVar3 = EC_POINT_set_to_infinity(group,r);
    return iVar3;
  }
  iVar3 = *(int *)group;
  if (*(int *)r == iVar3) {
    iVar4 = *(int *)(group + 0x10);
    if (iVar4 == 0) {
      ppEVar2 = p + -1;
      sVar5 = 0;
      if (num != 0) {
        do {
          ppEVar2 = ppEVar2 + 1;
          sVar5 = sVar5 + 1;
          if (*(int *)*ppEVar2 != iVar3) goto LAB_000ca4e8;
        } while (num != sVar5);
      }
LAB_000ca49e:
      c = (BN_CTX *)0x0;
      if (ctx == (BN_CTX *)0x0) {
        c = (BN_CTX *)BN_CTX_secure_new();
        if (c == (BN_CTX *)0x0) {
          ERR_put_error(0x10,0x122,0x44,"crypto/ec/ec_lib.c",0x3a9);
          return 0;
        }
        iVar3 = *(int *)group;
        ctx = c;
      }
      if (*(code **)(iVar3 + 0x7c) == (code *)0x0) {
        iVar3 = FUN_000cac68(group,r,n,num,p,m,ctx);
      }
      else {
        iVar3 = (**(code **)(iVar3 + 0x7c))();
      }
      BN_CTX_free(c);
      return iVar3;
    }
    if (iVar4 == *(int *)(r + 4) || *(int *)(r + 4) == 0) {
      sVar5 = 0;
      ppEVar2 = p + -1;
      if (num != 0) {
        do {
          ppEVar2 = ppEVar2 + 1;
          if ((iVar3 != *(int *)*ppEVar2) ||
             (iVar1 = *(int *)(*ppEVar2 + 4), sVar5 = sVar5 + 1, iVar1 != 0 && iVar4 != iVar1))
          goto LAB_000ca4e8;
        } while (num != sVar5);
      }
      goto LAB_000ca49e;
    }
  }
  iVar3 = 0x39e;
LAB_000ca44c:
  ERR_put_error(0x10,0x122,0x65,"crypto/ec/ec_lib.c",iVar3);
  return 0;
LAB_000ca4e8:
  iVar3 = 0x3a3;
  goto LAB_000ca44c;
}
