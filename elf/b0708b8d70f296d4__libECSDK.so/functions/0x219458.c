// 功能：实现 CMS_add_simple_smimecap：设置、写入或发送数据；调用 X509_ALGOR_new、OBJ_nid2obj、ASN1_INTEGER_new、ASN1_INTEGER_set、ASN1_INTEGER_free，操作全局量 LAB_00219498，根据条件分支处理，返回处理结果。
// 名称：CMS_add_simple_smimecap
// 地址：0x219458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add_simple_smimecap(stack_st_X509_ALGOR **algs,int algnid,int keysize)

{
  ASN1_INTEGER *a;
  int iVar1;
  X509_ALGOR *alg;
  ASN1_OBJECT *aobj;
  _STACK *st;

  if (keysize < 1) {
    alg = X509_ALGOR_new();
    if (alg == (X509_ALGOR *)0x0) {
      return 0;
    }
    a = (ASN1_INTEGER *)0x0;
    aobj = OBJ_nid2obj(algnid);
    iVar1 = -1;
  }
  else {
    a = ASN1_INTEGER_new();
    if (a == (ASN1_INTEGER *)0x0) {
      return 0;
    }
    iVar1 = ASN1_INTEGER_set(a,keysize);
    if (iVar1 == 0) {
      return 0;
    }
    alg = X509_ALGOR_new();
    if (alg == (X509_ALGOR *)0x0) {
      ASN1_INTEGER_free(a);
      return 0;
    }
    aobj = OBJ_nid2obj(algnid);
    iVar1 = 2;
  }
  X509_ALGOR_set0(alg,aobj,iVar1,a);
  st = &(*algs)->stack;
  if (st == (_STACK *)0x0) {
    st = sk_new_null();
    *algs = (stack_st_X509_ALGOR *)st;
    if (st == (_STACK *)0x0) goto LAB_00219498;
  }
  iVar1 = sk_push(st,alg);
  if (iVar1 != 0) {
    return 1;
  }
LAB_00219498:
  X509_ALGOR_free(alg);
  return 0;
}
