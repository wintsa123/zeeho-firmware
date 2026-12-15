// 功能：通过过程链接表转发对 EC_GROUP_set_curve_GFp 的调用。
// 名称：EC_GROUP_set_curve_GFp
// 地址：0xe0ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_set_curve_GFp(EC_GROUP *group,BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_GROUP_set_curve_GFp(group,p,a,b,ctx);
  return iVar1;
}
