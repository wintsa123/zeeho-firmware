// 功能：实现 X509_NAME_get_entry：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_get_entry
// 地址：0x160be0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_get_entry(X509_NAME *name,int loc)

{
  int iVar1;
  X509_NAME_ENTRY *pXVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if (name == (X509_NAME *)0x0) {
    return (X509_NAME_ENTRY *)0x0;
  }
  iVar1 = OPENSSL_sk_num(name->entries);
  if (loc < iVar1 && -1 < loc) {
    pXVar2 = (X509_NAME_ENTRY *)OPENSSL_sk_value(name->entries,loc,extraout_r2,in_r3);
    return pXVar2;
  }
  return (X509_NAME_ENTRY *)0x0;
}
