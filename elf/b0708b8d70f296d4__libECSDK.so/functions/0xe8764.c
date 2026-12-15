// 功能：通过过程链接表转发对 EC_POINT_copy 的调用。
// 名称：EC_POINT_copy
// 地址：0xe8764
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_copy(EC_POINT *dst,EC_POINT *src)

{
  int iVar1;

  iVar1 = EC_POINT_copy(dst,src);
  return iVar1;
}
