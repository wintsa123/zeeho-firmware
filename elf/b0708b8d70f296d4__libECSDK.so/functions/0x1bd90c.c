// 功能：实现 PKCS7_add_attribute：设置、写入或发送数据；调用 sk_new_null、sk_num、sk_value、OBJ_obj2nid、X509_ATTRIBUTE_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PKCS7_add_attribute
// 地址：0x1bd90c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_attribute(PKCS7_SIGNER_INFO *p7si,int nid,int atrtype,void *value)

{
  _STACK *p_Var1;
  int iVar2;
  X509_ATTRIBUTE *pXVar3;
  void *pvVar4;
  int iVar5;

  p_Var1 = &p7si->unauth_attr->stack;
  iVar5 = 0;
  if (p_Var1 == (_STACK *)0x0) {
    p_Var1 = sk_new_null();
    p7si->unauth_attr = (stack_st_X509_ATTRIBUTE *)p_Var1;
    if (p_Var1 == (_STACK *)0x0) {
      return 0;
    }
  }
  else {
    for (; iVar2 = sk_num(p_Var1), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      pXVar3 = sk_value(&p7si->unauth_attr->stack,iVar5);
      iVar2 = OBJ_obj2nid(pXVar3->object);
      if (nid == iVar2) {
        X509_ATTRIBUTE_free(pXVar3);
        pXVar3 = X509_ATTRIBUTE_create(nid,atrtype,value);
        if (pXVar3 == (X509_ATTRIBUTE *)0x0) {
          return 0;
        }
        pvVar4 = sk_set(&p7si->unauth_attr->stack,iVar5,pXVar3);
        goto joined_r0x001bd998;
      }
      p_Var1 = &p7si->unauth_attr->stack;
    }
  }
  pXVar3 = X509_ATTRIBUTE_create(nid,atrtype,value);
  if (pXVar3 == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  pvVar4 = (void *)sk_push(&p7si->unauth_attr->stack,pXVar3);
joined_r0x001bd998:
  if (pvVar4 == (void *)0x0) {
    X509_ATTRIBUTE_free(pXVar3);
    return 0;
  }
  return 1;
}
