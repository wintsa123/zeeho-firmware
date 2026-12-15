// 功能：实现 BN_CTX_get：查询、读取或获取所需数据；调用 CRYPTO_malloc、BN_init、ERR_put_error、BN_set_word，使用字符串 "bn_ctx.c"，并访问全局量 LAB_001c1fd6，根据条件分支处理。
// 名称：BN_CTX_get
// 地址：0x1c1f20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  BIGNUM *a;
  BIGNUM *pBVar5;

  if (*(int *)(ctx + 0x24) != 0) {
    return (BIGNUM *)0x0;
  }
  if (*(int *)(ctx + 0x28) != 0) {
    return (BIGNUM *)0x0;
  }
  uVar2 = *(uint *)(ctx + 0xc);
  if (uVar2 == *(uint *)(ctx + 0x10)) {
    a = CRYPTO_malloc(0x148,"bn_ctx.c",0x199);
    pBVar1 = a;
    if (a == (BIGNUM *)0x0) goto LAB_001c1fd6;
    do {
      pBVar5 = pBVar1 + 1;
      BN_init(pBVar1);
      pBVar1 = pBVar5;
    } while (a + 0x10 != pBVar5);
    iVar4 = *(int *)ctx;
    puVar3 = *(ulong **)(ctx + 8);
    a[0x10].d = puVar3;
    a[0x10].top = 0;
    if (iVar4 == 0) {
      *(BIGNUM **)(ctx + 4) = a;
      *(BIGNUM **)(ctx + 8) = a;
      *(BIGNUM **)ctx = a;
    }
    else {
      puVar3[0x51] = (ulong)a;
      *(BIGNUM **)(ctx + 4) = a;
      *(BIGNUM **)(ctx + 8) = a;
    }
    *(int *)(ctx + 0xc) = *(int *)(ctx + 0xc) + 1;
    *(int *)(ctx + 0x10) = *(int *)(ctx + 0x10) + 0x10;
  }
  else {
    if (uVar2 == 0) {
      iVar4 = *(int *)ctx;
      *(int *)(ctx + 4) = iVar4;
    }
    else {
      iVar4 = *(int *)(ctx + 4);
      if ((uVar2 & 0xf) == 0) {
        iVar4 = *(int *)(iVar4 + 0x144);
        *(int *)(ctx + 4) = iVar4;
      }
    }
    *(uint *)(ctx + 0xc) = uVar2 + 1;
    a = (BIGNUM *)(iVar4 + (uVar2 & 0xf) * 0x14);
    if (a == (BIGNUM *)0x0) {
LAB_001c1fd6:
      *(undefined4 *)(ctx + 0x28) = 1;
      ERR_put_error(3,0x74,0x6d,"bn_ctx.c",0x129);
      return (BIGNUM *)0x0;
    }
  }
  BN_set_word(a,0);
  iVar4 = *(int *)(ctx + 0x20);
  a->flags = a->flags & 0xfffffffb;
  *(int *)(ctx + 0x20) = iVar4 + 1;
  return a;
}
