// 功能：实现 X509_STORE_load_locations：设置、写入或发送数据；调用 X509_LOOKUP_file、X509_STORE_add_lookup、X509_LOOKUP_ctrl、X509_LOOKUP_hash_dir，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_load_locations
// 地址：0x15b2cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_load_locations(X509_STORE *ctx,char *file,char *dir)

{
  X509_LOOKUP_METHOD *pXVar1;
  X509_LOOKUP *pXVar2;
  int iVar3;

  if (file != (char *)0x0) {
    pXVar1 = X509_LOOKUP_file();
    pXVar2 = X509_STORE_add_lookup(ctx,pXVar1);
    if (pXVar2 == (X509_LOOKUP *)0x0) {
      return 0;
    }
    iVar3 = X509_LOOKUP_ctrl(pXVar2,1,file,1,(char **)0x0);
    if (iVar3 != 1) {
      return 0;
    }
  }
  if (dir == (char *)0x0) {
    return (uint)(file != (char *)0x0);
  }
  pXVar1 = X509_LOOKUP_hash_dir();
  pXVar2 = X509_STORE_add_lookup(ctx,pXVar1);
  if (pXVar2 == (X509_LOOKUP *)0x0) {
    return 0;
  }
  iVar3 = X509_LOOKUP_ctrl(pXVar2,2,dir,1,(char **)0x0);
  return (uint)(iVar3 == 1);
}
