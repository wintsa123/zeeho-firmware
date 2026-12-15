// 功能：实现 X509_OBJECT_retrieve_by_subject：处理相关业务逻辑；调用 X509_OBJECT_idx_by_subject、sk_value，根据条件分支处理，返回处理结果。
// 名称：X509_OBJECT_retrieve_by_subject
// 地址：0x1e7490
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_OBJECT * X509_OBJECT_retrieve_by_subject(stack_st_X509_OBJECT *h,int type,X509_NAME *name)

{
  X509_OBJECT *pXVar1;
  int iVar2;

  iVar2 = X509_OBJECT_idx_by_subject(h,type,name);
  if (iVar2 == -1) {
    return (X509_OBJECT *)0x0;
  }
  pXVar1 = sk_value(&h->stack,iVar2);
  return pXVar1;
}
