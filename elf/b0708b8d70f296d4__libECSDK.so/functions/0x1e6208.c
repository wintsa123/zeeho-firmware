// 功能：实现 X509_NAME_get_entry：查询、读取或获取所需数据；调用 sk_num、sk_value，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_get_entry
// 地址：0x1e6208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_get_entry(X509_NAME *name,int loc)

{
  X509_NAME_ENTRY *pXVar1;
  int iVar2;

  if (name == (X509_NAME *)0x0) {
    return (X509_NAME_ENTRY *)0x0;
  }
  iVar2 = sk_num(&name->entries->stack);
  if (loc < iVar2 && -1 < loc) {
    pXVar1 = sk_value(&name->entries->stack,loc);
    return pXVar1;
  }
  return (X509_NAME_ENTRY *)0x0;
}
