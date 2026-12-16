// 功能：实现 X509_add1_reject_object：设置、写入或发送数据；调用 OBJ_dup、ASN1_OBJECT_free、X509_CERT_AUX_new、OPENSSL_sk_new_null、OPENSSL_sk_push，操作全局量 LAB_00163bc2，根据条件分支处理，返回处理结果。
// 名称：X509_add1_reject_object
// 地址：0x163b94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_add1_reject_object(X509 *x,ASN1_OBJECT *obj)

{
  ASN1_OBJECT *a;
  stack_st_ASN1_OBJECT *psVar1;
  int iVar2;
  X509_CERT_AUX *pXVar3;

  a = OBJ_dup(obj);
  if (a == (ASN1_OBJECT *)0x0) {
    return 0;
  }
  if (x == (X509 *)0x0) {
LAB_00163bc2:
    ASN1_OBJECT_free(a);
    return 0;
  }
  pXVar3 = (X509_CERT_AUX *)x[1].rfc3779_asid;
  if (pXVar3 == (X509_CERT_AUX *)0x0) {
    pXVar3 = X509_CERT_AUX_new();
    x[1].rfc3779_asid = (ASIdentifiers_st *)pXVar3;
    if (pXVar3 == (X509_CERT_AUX *)0x0) goto LAB_00163bc2;
  }
  psVar1 = pXVar3->reject;
  if (psVar1 == (stack_st_ASN1_OBJECT *)0x0) {
    psVar1 = (stack_st_ASN1_OBJECT *)OPENSSL_sk_new_null();
    pXVar3->reject = psVar1;
    if (psVar1 == (stack_st_ASN1_OBJECT *)0x0) goto LAB_00163bc2;
  }
  iVar2 = OPENSSL_sk_push(psVar1,a);
  return iVar2;
}
