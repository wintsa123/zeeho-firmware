// 功能：通过过程链接表转发对 EC_POINT_add 的调用。
// 名称：EC_POINT_add
// 地址：0xdd6b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_add(EC_GROUP *group,EC_POINT *r,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_add(group,r,a,b,ctx);
  return iVar1;
}
