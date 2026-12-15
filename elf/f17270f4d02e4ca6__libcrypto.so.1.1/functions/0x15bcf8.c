// 功能：实现 X509_OBJECT_retrieve_match：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_find、OPENSSL_sk_value、OPENSSL_sk_num、X509_subject_name_cmp、X509_CRL_cmp，操作全局量 LAB_0015bd70，根据条件分支处理，包含循环遍历。
// 名称：X509_OBJECT_retrieve_match
// 地址：0x15bcf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_OBJECT * X509_OBJECT_retrieve_match(stack_st_X509_OBJECT *h,X509_OBJECT *x)

{
  int iVar1;
  int iVar2;
  X509_OBJECT *pXVar3;
  int iVar4;
  int iVar5;

  iVar1 = OPENSSL_sk_find();
  if (-1 < iVar1) {
    if (1 < x->type - 1U) {
      pXVar3 = (X509_OBJECT *)OPENSSL_sk_value(h,iVar1);
      return pXVar3;
    }
    iVar2 = OPENSSL_sk_num(h);
    if (iVar1 < iVar2) {
      do {
        pXVar3 = (X509_OBJECT *)OPENSSL_sk_value(h,iVar1);
        iVar5 = x->type;
        iVar4 = pXVar3->type;
        if (iVar4 != iVar5) {
          return (X509_OBJECT *)0x0;
        }
        if (iVar4 == 1) {
          iVar4 = X509_subject_name_cmp((pXVar3->data).x509,(x->data).x509);
LAB_0015bd70:
          if (iVar4 != 0) {
            return (X509_OBJECT *)0x0;
          }
          iVar5 = x->type;
        }
        else if (iVar4 == 2) {
          iVar4 = X509_CRL_cmp((pXVar3->data).crl,(x->data).crl);
          goto LAB_0015bd70;
        }
        if (iVar5 == 1) {
          iVar4 = X509_cmp((pXVar3->data).x509,(x->data).x509);
        }
        else {
          if (iVar5 != 2) {
            return pXVar3;
          }
          iVar4 = X509_CRL_match((pXVar3->data).crl,(x->data).crl);
        }
        if (iVar4 == 0) {
          return pXVar3;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != iVar2);
    }
  }
  return (X509_OBJECT *)0x0;
}
