// 功能：实现 BN_CTX_get：查询、读取或获取所需数据；调用 CRYPTO_malloc、ERR_put_error、FUN_00090344、BN_set_flags、VectorAdd，使用字符串 "crypto/bn/bn_ctx.c"，并访问全局量 LAB_0008c092，根据条件分支处理。
// 名称：BN_CTX_get
// 地址：0x8bfa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  undefined8 uVar6;

  if (*(int *)(ctx + 0x24) != 0) {
    return (BIGNUM *)0x0;
  }
  if (*(int *)(ctx + 0x28) != 0) {
    return (BIGNUM *)0x0;
  }
  uVar2 = *(uint *)(ctx + 0xc);
  if (uVar2 == *(uint *)(ctx + 0x10)) {
    uVar2 = *(uint *)(ctx + 0x2c);
    a = CRYPTO_malloc(0x148,"crypto/bn/bn_ctx.c",0x13a);
    if (a == (BIGNUM *)0x0) {
      ERR_put_error(3,0x93,0x41,"crypto/bn/bn_ctx.c",0x13b);
      goto LAB_0008c092;
    }
    pBVar5 = a;
    if ((uVar2 & 8) == 0) {
      do {
        pBVar4 = pBVar5 + 1;
        FUN_00090344(pBVar5);
        pBVar5 = pBVar4;
      } while (pBVar4 != a + 0x10);
    }
    else {
      do {
        FUN_00090344(pBVar5);
        pBVar4 = pBVar5 + 1;
        BN_set_flags(pBVar5,8);
        pBVar5 = pBVar4;
      } while (pBVar4 != a + 0x10);
    }
    puVar1 = *(ulong **)(ctx + 8);
    iVar3 = *(int *)ctx;
    a[0x10].d = puVar1;
    a[0x10].top = 0;
    if (iVar3 == 0) {
      *(BIGNUM **)(ctx + 8) = a;
      *(ulonglong *)ctx = CONCAT44(a,a);
    }
    else {
      puVar1[0x51] = (ulong)a;
      *(ulonglong *)(ctx + 4) = CONCAT44(a,a);
    }
    uVar6 = VectorAdd(*(undefined8 *)(ctx + 0xc),0x1000000001,4);
    *(undefined8 *)(ctx + 0xc) = uVar6;
  }
  else {
    if (uVar2 == 0) {
      a = *(BIGNUM **)ctx;
      *(BIGNUM **)(ctx + 4) = a;
    }
    else {
      if ((uVar2 & 0xf) != 0) {
        a = (BIGNUM *)((uVar2 & 0xf) * 0x14 + *(int *)(ctx + 4));
        *(uint *)(ctx + 0xc) = uVar2 + 1;
        goto LAB_0008bfc8;
      }
      a = *(BIGNUM **)(*(int *)(ctx + 4) + 0x144);
      *(BIGNUM **)(ctx + 4) = a;
    }
    *(uint *)(ctx + 0xc) = uVar2 + 1;
    if (a == (BIGNUM *)0x0) {
LAB_0008c092:
      *(undefined4 *)(ctx + 0x28) = 1;
      ERR_put_error(3,0x74,0x6d,"crypto/bn/bn_ctx.c",0xe1);
      return (BIGNUM *)0x0;
    }
  }
LAB_0008bfc8:
  BN_set_word(a,0);
  *(int *)(ctx + 0x20) = *(int *)(ctx + 0x20) + 1;
  return a;
}
