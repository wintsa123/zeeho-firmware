// 功能：实现 EVP_PKEY_meth_add0：设置、写入或发送数据；调用 sk_new、sk_push、sk_sort，操作全局量 LAB_001d51b0_1，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_meth_add0
// 地址：0x1d52d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_meth_add0(EVP_PKEY_METHOD *pmeth)

{
  int iVar1;

  if (((app_pkey_methods == (_STACK *)0x0) &&
      (app_pkey_methods = sk_new((cmp *)&LAB_001d51b0_1), app_pkey_methods == (_STACK *)0x0)) ||
     (iVar1 = sk_push(app_pkey_methods,pmeth), iVar1 == 0)) {
    return 0;
  }
  sk_sort(app_pkey_methods);
  return 1;
}
