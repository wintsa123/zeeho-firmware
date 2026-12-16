// 功能：通过过程链接表转发对 EC_GROUP_copy 的调用。
// 名称：EC_GROUP_copy
// 地址：0xe47f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_copy(EC_GROUP *dst,EC_GROUP *src)

{
  int iVar1;

  iVar1 = EC_GROUP_copy(dst,src);
  return iVar1;
}
