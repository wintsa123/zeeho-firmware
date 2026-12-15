// 功能：实现 X509_set_subject_name：设置、写入或发送数据；调用 X509_NAME_set，根据条件分支处理，返回处理结果。
// 名称：X509_set_subject_name
// 地址：0x15c854
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_set_subject_name(X509 *x,X509_NAME *name)

{
  int iVar1;

  if (x == (X509 *)0x0) {
    return 0;
  }
  iVar1 = X509_NAME_set((X509_NAME **)&x->ex_flags,name);
  return iVar1;
}
