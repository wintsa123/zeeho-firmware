// 功能：通过过程链接表转发对 EC_POINT_oct2point 的调用。
// 名称：EC_POINT_oct2point
// 地址：0xe6328
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_oct2point(EC_GROUP *group,EC_POINT *p,uchar *buf,size_t len,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_oct2point(group,p,buf,len,ctx);
  return iVar1;
}
