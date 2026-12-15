// 功能：通过过程链接表转发对 EC_POINT_invert 的调用。
// 名称：EC_POINT_invert
// 地址：0xe05b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_invert(EC_GROUP *group,EC_POINT *a,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_invert(group,a,ctx);
  return iVar1;
}
