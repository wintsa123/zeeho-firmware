// 功能：通过过程链接表转发对 EC_GROUP_new_curve_GFp 的调用。
// 名称：EC_GROUP_new_curve_GFp
// 地址：0x14790
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_GROUP * EC_GROUP_new_curve_GFp(BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  EC_GROUP *pEVar1;

  pEVar1 = EC_GROUP_new_curve_GFp(p,a,b,ctx);
  return pEVar1;
}
