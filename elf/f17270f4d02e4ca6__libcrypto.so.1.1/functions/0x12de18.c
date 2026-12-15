// 功能：实现 PKCS7_add_signed_attribute：设置、写入或发送数据；调用 OPENSSL_sk_new_null、OPENSSL_sk_num、OPENSSL_sk_value、X509_ATTRIBUTE_get0_object、OBJ_obj2nid，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PKCS7_add_signed_attribute
// 地址：0x12de18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_add_signed_attribute(PKCS7_SIGNER_INFO *p7si,int nid,int type,void *data)

{
  stack_st_X509_ATTRIBUTE *psVar1;
  ASN1_OBJECT *o;
  int iVar2;
  X509_ATTRIBUTE *pXVar3;
  stack_st_X509_ATTRIBUTE **ppsVar4;
  int iVar5;

  ppsVar4 = &p7si->auth_attr;
  psVar1 = *ppsVar4;
  iVar5 = 0;
  if (psVar1 == (stack_st_X509_ATTRIBUTE *)0x0) {
    psVar1 = (stack_st_X509_ATTRIBUTE *)OPENSSL_sk_new_null();
    *ppsVar4 = psVar1;
    if (psVar1 == (stack_st_X509_ATTRIBUTE *)0x0) {
      return 0;
    }
  }
  else {
    for (; iVar2 = OPENSSL_sk_num(psVar1), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      pXVar3 = (X509_ATTRIBUTE *)OPENSSL_sk_value(*ppsVar4,iVar5);
      o = X509_ATTRIBUTE_get0_object(pXVar3);
      iVar2 = OBJ_obj2nid(o);
      if (iVar2 == nid) {
        X509_ATTRIBUTE_free(pXVar3);
        pXVar3 = X509_ATTRIBUTE_create(nid,type,data);
        if (pXVar3 == (X509_ATTRIBUTE *)0x0) {
          return 0;
        }
        iVar5 = OPENSSL_sk_set(*ppsVar4,iVar5,pXVar3);
        goto joined_r0x0012c7f2;
      }
      psVar1 = *ppsVar4;
    }
  }
  pXVar3 = X509_ATTRIBUTE_create(nid,type,data);
  if (pXVar3 == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  iVar5 = OPENSSL_sk_push(*ppsVar4,pXVar3);
joined_r0x0012c7f2:
  if (iVar5 == 0) {
    X509_ATTRIBUTE_free(pXVar3);
    return 0;
  }
  return 1;
}
