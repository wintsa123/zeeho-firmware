// 功能：通过过程链接表转发对 EC_POINT_dbl 的调用。
// 名称：EC_POINT_dbl
// 地址：0xe0410
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_dbl(EC_GROUP *group,EC_POINT *r,EC_POINT *a,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_dbl(group,r,a,ctx);
  return iVar1;
}
