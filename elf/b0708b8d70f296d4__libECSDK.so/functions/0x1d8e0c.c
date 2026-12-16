// 功能：实现 X509_add1_reject_object：设置、写入或发送数据；调用 OBJ_dup、ASN1_OBJECT_free、X509_CERT_AUX_new、sk_new_null、sk_push，操作全局量 LAB_001d8e38，根据条件分支处理，读写参数对象字段。
// 名称：X509_add1_reject_object
// 地址：0x1d8e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_add1_reject_object(X509 *x,ASN1_OBJECT *obj)

{
  int iVar1;
  ASN1_OBJECT *a;
  _STACK *st;
  X509_CERT_AUX *pXVar2;

  a = OBJ_dup(obj);
  if (a == (ASN1_OBJECT *)0x0) {
    return 0;
  }
  if (x == (X509 *)0x0) {
LAB_001d8e38:
    ASN1_OBJECT_free(a);
    return 0;
  }
  pXVar2 = *(X509_CERT_AUX **)(x->sha1_hash + 0xc);
  if (pXVar2 == (X509_CERT_AUX *)0x0) {
    pXVar2 = X509_CERT_AUX_new();
    *(X509_CERT_AUX **)(x->sha1_hash + 0xc) = pXVar2;
    if (pXVar2 == (X509_CERT_AUX *)0x0) goto LAB_001d8e38;
  }
  st = &pXVar2->reject->stack;
  if (st == (_STACK *)0x0) {
    st = sk_new_null();
    pXVar2->reject = (stack_st_ASN1_OBJECT *)st;
    if (st == (_STACK *)0x0) goto LAB_001d8e38;
  }
  iVar1 = sk_push(st,a);
  return iVar1;
}
