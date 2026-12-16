// 功能：实现 X509_ALGOR_set0：设置、写入或发送数据；调用 ASN1_TYPE_free、ASN1_TYPE_new、ASN1_OBJECT_free、ASN1_TYPE_set，操作全局量 LAB_001d76a8、LAB_001d76be，根据条件分支处理，返回处理结果。
// 名称：X509_ALGOR_set0
// 地址：0x1d7690
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ALGOR_set0(X509_ALGOR *alg,ASN1_OBJECT *aobj,int ptype,void *pval)

{
  ASN1_OBJECT *a;
  ASN1_TYPE *pAVar1;

  if (alg == (X509_ALGOR *)0x0) {
    return 0;
  }
  if (ptype == -1) {
    a = alg->algorithm;
    if (a != (ASN1_OBJECT *)0x0) goto LAB_001d76a8;
    pAVar1 = alg->parameter;
    alg->algorithm = aobj;
LAB_001d76be:
    if (pAVar1 != (ASN1_TYPE *)0x0) {
      ASN1_TYPE_free(pAVar1);
      alg->parameter = (ASN1_TYPE *)0x0;
      return 1;
    }
  }
  else {
    if (alg->parameter == (ASN1_TYPE *)0x0) {
      pAVar1 = ASN1_TYPE_new();
      alg->parameter = pAVar1;
      if (pAVar1 == (ASN1_TYPE *)0x0) {
        return 0;
      }
    }
    a = alg->algorithm;
    if (a == (ASN1_OBJECT *)0x0) {
      alg->algorithm = aobj;
      if (ptype == 0) {
        return 1;
      }
      pAVar1 = alg->parameter;
    }
    else {
LAB_001d76a8:
      ASN1_OBJECT_free(a);
      alg->algorithm = aobj;
      if (ptype == 0) {
        return 1;
      }
      pAVar1 = alg->parameter;
      if (ptype == -1) goto LAB_001d76be;
    }
    ASN1_TYPE_set(pAVar1,ptype,pval);
  }
  return 1;
}
