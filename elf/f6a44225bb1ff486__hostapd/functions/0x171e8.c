// 功能：通过过程链接表转发对 EC_POINT_is_on_curve 的调用。
// 名称：EC_POINT_is_on_curve
// 地址：0x171e8
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_is_on_curve(EC_GROUP *group,EC_POINT *point,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_is_on_curve(group,point,ctx);
  return iVar1;
}
