// 功能：实现 EVP_PKEY_meth_find：查询、读取或获取所需数据；调用 sk_find、sk_value、OBJ_bsearch_，操作全局量 PTR_rsa_pkey_meth_00362984、LAB_001d51bc_1，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_meth_find
// 地址：0x1d51c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_METHOD * EVP_PKEY_meth_find(int type)

{
  int iVar1;
  undefined4 *puVar2;
  EVP_PKEY_METHOD *pEVar3;
  int *local_78;
  int local_74 [27];

  local_78 = local_74;
  local_74[0] = type;
  if ((app_pkey_methods != (_STACK *)0x0) &&
     (iVar1 = sk_find(app_pkey_methods,local_78), -1 < iVar1)) {
    pEVar3 = sk_value(app_pkey_methods,iVar1);
    return pEVar3;
  }
  puVar2 = OBJ_bsearch_(&local_78,&PTR_rsa_pkey_meth_00362984,7,4,(cmp *)&LAB_001d51bc_1);
  pEVar3 = (EVP_PKEY_METHOD *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    pEVar3 = (EVP_PKEY_METHOD *)*puVar2;
  }
  return pEVar3;
}
