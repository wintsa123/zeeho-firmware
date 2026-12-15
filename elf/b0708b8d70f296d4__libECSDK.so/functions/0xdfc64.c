// 功能：通过过程链接表转发对 EC_POINT_is_on_curve 的调用。
// 名称：EC_POINT_is_on_curve
// 地址：0xdfc64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_is_on_curve(EC_GROUP *group,EC_POINT *point,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_is_on_curve(group,point,ctx);
  return iVar1;
}
