// 功能：通过过程链接表转发对 EC_GROUP_get_degree 的调用。
// 名称：EC_GROUP_get_degree
// 地址：0xe5bc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_degree(EC_GROUP *group)

{
  int iVar1;

  iVar1 = EC_GROUP_get_degree(group);
  return iVar1;
}
