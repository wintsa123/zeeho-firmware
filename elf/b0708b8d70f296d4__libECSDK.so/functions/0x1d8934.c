// 功能：实现 X509_NAME_set：设置、写入或发送数据；调用 X509_NAME_dup、X509_NAME_free，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_set
// 地址：0x1d8934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_set(X509_NAME **xn,X509_NAME *name)

{
  X509_NAME *pXVar1;

  pXVar1 = X509_NAME_dup(name);
  if (pXVar1 != (X509_NAME *)0x0) {
    X509_NAME_free(*xn);
    *xn = pXVar1;
  }
  return (uint)(pXVar1 != (X509_NAME *)0x0);
}
