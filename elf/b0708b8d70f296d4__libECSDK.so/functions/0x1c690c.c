// 功能：实现 BN_mod_mul_montgomery：处理相关业务逻辑；调用 bn_mul_mont_fixed_top，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_mod_mul_montgomery
// 地址：0x1c690c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_mul_montgomery(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_MONT_CTX *mont,BN_CTX *ctx)

{
  int iVar1;
  ulong *puVar2;
  int iVar3;

  iVar1 = bn_mul_mont_fixed_top();
  iVar3 = r->top;
  if (0 < iVar3) {
    puVar2 = r->d + iVar3 + 0x3fffffff;
    do {
      if (*puVar2 != 0) break;
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + -1;
    } while (iVar3 != 0);
    r->top = iVar3;
  }
  if (iVar3 == 0) {
    r->neg = 0;
  }
  return iVar1;
}
