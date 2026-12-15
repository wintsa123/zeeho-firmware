// 功能：通过过程链接表转发对 EC_GROUP_get_curve_GFp 的调用。
// 名称：EC_GROUP_get_curve_GFp
// 地址：0x17098
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_curve_GFp(EC_GROUP *group,BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_GROUP_get_curve_GFp(group,p,a,b,ctx);
  return iVar1;
}
