// 功能：通过过程链接表转发对 EC_GROUP_get_basis_type 的调用。
// 名称：EC_GROUP_get_basis_type
// 地址：0xe5c38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_basis_type(EC_GROUP *param_1)

{
  int iVar1;

  iVar1 = EC_GROUP_get_basis_type(param_1);
  return iVar1;
}
