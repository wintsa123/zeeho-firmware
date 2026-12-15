// 功能：实现 EC_GROUP_get_basis_type：查询、读取或获取所需数据；调用 EC_GROUP_method_of、EC_METHOD_get_field_type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_GROUP_get_basis_type
// 地址：0x1c7370
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_basis_type(EC_GROUP *param_1)

{
  EC_METHOD *meth;
  int iVar1;

  meth = EC_GROUP_method_of(param_1);
  iVar1 = EC_METHOD_get_field_type(meth);
  if (iVar1 == 0x197) {
    iVar1 = 0;
    if ((((*(int *)(param_1 + 0x5c) != 0) && (iVar1 = 0, *(int *)(param_1 + 0x60) != 0)) &&
        (iVar1 = 0x2aa, *(int *)(param_1 + 100) != 0)) && (iVar1 = 0, *(int *)(param_1 + 0x68) != 0)
       ) {
      iVar1 = 0x2ab;
      if (*(int *)(param_1 + 0x6c) != 0) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
