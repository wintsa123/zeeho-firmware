// 功能：实现 X509_VERIFY_PARAM_lookup：查询、读取或获取所需数据；调用 sk_find、OBJ_bsearch_、sk_value，操作全局量 DAT_00372c24、DAT_0031ea98，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_lookup
// 地址：0x1e93bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_VERIFY_PARAM * X509_VERIFY_PARAM_lookup(char *name)

{
  int iVar1;
  X509_VERIFY_PARAM *pXVar2;
  char *local_2c [9];

  local_2c[0] = name;
  if ((DAT_00372c24 == (_STACK *)0x0) || (iVar1 = sk_find(DAT_00372c24,local_2c), iVar1 == -1)) {
    pXVar2 = OBJ_bsearch_(local_2c,&DAT_0031ea98,5,0x24,(cmp *)&DAT_001e8b8d);
    return pXVar2;
  }
  pXVar2 = sk_value(DAT_00372c24,iVar1);
  return pXVar2;
}
